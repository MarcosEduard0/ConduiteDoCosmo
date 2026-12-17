# Progressão automática entre níveis

Atualização: a versão 0.7.1 corrigiu o tipo da pergunta real de reset e foi validada com um único Y autorizado. Veja [correção e evidências](CORRECAO_CONFIRMACAO_071.md). As descrições de ausência de teste real abaixo se referem à entrega original 0.7.0; a sequência completa entre níveis/conversão continua sem teste operacional nesta sessão.

## Diagnóstico antes da implementação — 17/12/2026

O Conduíte tem catálogo e planejador determinístico (`Domain.cs`), leitura validada por perfil (`Reader.cs`), transporte Windows (`Native.cs`), executor sequencial (`Runner.cs`) e UI WinForms (`MainForm.cs`). Já usa ReadProcessMemory, cliques por SendMessageTimeoutW e Y por PostMessageW; não depende de foco ou cursor durante a execução. Cada ação exige mudança de nó e débito compatível. A espera de estabilidade também protege o cooldown visual de Exploração; não pode ser removida apenas copiando os 40 ms do Remontar PT.

O Remontar PT separa modelo, adaptador e coordenador; verifica identidade, captura coerente, precondições imediatamente antes de agir, uma solicitação pendente e timeout sem retry. Seu `NativeGameClient.cs` chama rotinas próprias de PT por CreateRemoteThread. Essas rotinas não são entradas do Conduíte: não há evidência de ABI/contexto compatíveis para transplantar esse transporte. A evolução usa seus princípios de reconciliação e isolamento, mantendo os mecanismos de entrada já demonstrados no Conduíte. O projeto de referência não será modificado.

As evidências existentes em `evidencias/cliente/navegacao_*_20261213` identificam fase mapa/árvore, página, nível desbloqueado, controles nomeados e geometria em memória. Portanto, é possível navegar sem calibrar cada nível nem espalhar coordenadas fixas. O getter +0xa8 informa disponibilidade do controle, não aceite pelo servidor. A navegação deve reler fase/página/nível, identidade, recursos e atributos persistidos.

Nó atual (`item+0x15f+nível`) e atributo ativo (`item+0x1c3+nível`) são distintos. `Btn_Active` abre Conversão de Alma, cuja resposta afirmativa solicita operação 3 (`FUN_1403c2680`, VA 0x1403c2680). Chegar à folha não basta para concluir uma árvore. O fluxo automático deve confirmar o atributo ativo antes de sair da árvore. O manual preserva a conversão manual e a escolha de ramificações.

O nível selecionado vem de `dialog+0x3c0`; quantidade liberada, de `item+0x158`. `Btn_Upgrade` pertence à evolução do item/Leitura Ley e tem custo não reconstruído integralmente. Não será acionado para tentar liberar níveis: a progressão percorrerá níveis disponíveis a partir do atual, encerrando com motivo explícito quando o próximo estiver bloqueado ou o catálogo terminar.

## Solução escolhida

- Seleção de objetivo isolada: atributos alcançáveis, maior valor finito e positivo que não seja múltiplo exato de 10; desempate por ID. A seleção manual mantém a regra anterior entre pontos alcançáveis.
- Mesmo planejador de busca nos dois modos; coordenador de progressão cuida de conversão, confirmação e navegação.
- Adaptador de controles nomeados resolve botões pela memória da UI e usa o transporte Windows existente. Sem escrita de memória, pacotes fabricados ou chamadas nativas não validadas.
- Esperas condicionadas a estado, canceláveis e com timeout. Não repetir clique ou confirmação cujo resultado ficou incerto.
- Um checkbox, desligado por padrão; alvo/nível/grafo/status/log existentes acompanham as transições. Trabalho no worker, F9 e fechamento cancelam os próximos comandos.

Fontes consultadas: agentes local/central e do Remontar PT; `docs/HANDOFF_MEMORIA.md` e `dotnet/RemontarPT.Core/RemountEngine.cs` do Remontar PT; `docs/NAVEGACAO_NIVEIS.md`, `docs/RELATORIO_CLIENTE.md`, `docs/CORRECAO_Y_053.md` e exportações Ghidra do Conduíte; fonte de referência `Codigos PW/codigo_fonte/source/cgame/gs/item/item_camp_token.cpp`, funções GenerateNewPoint e ActivateAddonLineKey. O fonte de referência não comprova a implementação do servidor em execução.

## Escopo confirmado e tratamento de topologia

O usuário definiu item nível 100, com todas as árvores liberadas. O fluxo começa na árvore aberta, segue em ordem e termina na 100. Para trabalhar as 100 árvores, abrir a 1 antes de iniciar. O leitor ainda confere a quantidade liberada para detectar outro item ou uma mudança inesperada.

O usuário também solicitou manter pontos sem conexão desenhados e seguir pelos caminhos existentes. A inspeção do catálogo do item 64111 confirmou:

| Nível | Árvore | Diagnóstico preservado | Trecho utilizável |
| --- | --- | --- | --- |
| 9 | 6457 | Irmãos 11→12 e 17→18 ausentes nas cadeias originais | 23 nós, 22 arestas, todos alcançáveis |
| 29 | 6461 | Nó 3 sem entrada/conexão com a raiz | 28 dos 29 nós |
| 55 | 6423 | Nó 8 isolado e referência 8→18 inexistente | 46 dos 47 nós |

As outras duas variantes do item têm as mesmas classes de alertas. `TreeTopology.ReachablePaths` calcula caminhos a partir da raiz 1 usando somente as arestas existentes. O extrator inclui caminhos `[3]`/`[8]` para isolados; por isso, verificar apenas a presença em `Tree.Paths` seria incorreto. Nenhuma aresta, valor, probabilidade ou arquivo de dados foi alterado.

Pontos isolados continuam visíveis em cinza, sem ligação, e não podem ser alvos manuais ou automáticos. O componente alcançável pode ser executado. Raiz inválida, ciclos/múltiplos caminhos nesse componente e arestas com IDs inválidos continuam sendo erros. Se o jogo retornar um nó isolado, nó desconhecido ou transição não catalogada, a automação para antes da próxima ação. Os alertas originais entram no evento `partial_topology`; não se afirma que o servidor nunca possa divergir do catálogo.

## Implementação

`TargetSelection.cs` contém o contrato de estratégia e `HighestEligibleAttribute`. `TreeTopology.cs` concentra validação e alcance. `Reader.cs` compartilha resolução de inventário e captura de estado; `NavigationReader.cs` lê mapa/árvore, os 100 pares nó/atributo, controles e perguntas. A captura dupla detecta inconsistência sem convertê-la em zero válido.

`Progression.cs` define `IAutomaticClient`, adaptador real e coordenador cancelável. `Runner.cs` usa o mesmo `Planner` nos dois modos. Somente o automático acrescenta conversão e navegação; o manual mantém suas coordenadas, Y após 800 ms e parada em ramificação/folha. `RunIO.cs` permite testar o executor completo com relógio/entrada simulados. Nenhum novo pacote ou dependência entre projetos foi introduzido.

Conversão: clicar no controle **Btn_Change**, aguardar a pergunta correspondente, enviar um único Y, confirmar atributo ativo sem alteração dos recursos/nós, confirmar novamente e só então retornar ao mapa. O nome `Btn_Active` nos relatos antigos identifica o handler; não é o nome do controle nos XML usados. Navegação: Btn_Return → fase mapa confirmada → Btn_Up (`>`, próxima página) ou Btn_Down (`<`) se necessário → página confirmada → Btn_N → nível/árvore confirmados → nova busca. A automação não escolhe níveis por coordenadas fixas.

Todas as transições usam duas observações coerentes, consulta a cada 100 ms e timeout de 15 s sem reenvio. A busca mantém 2,5 s de estabilidade/animação e consulta a cada 200 ms; `Btn_Random` possui cooldown próprio de 2 s no cliente. Copiar o polling de 40 ms da PT não eliminaria esse tempo. A melhoria de velocidade aqui evita esperas fixas de confirmação e calibrações repetidas; não é uma medição de desempenho no servidor.

## Evidência estática adicional

Ghidra foi executado em modo `-readOnly -noanalysis`, sem criar funções ou modificar o executável/banco. Identidade conferida pelo script: AMD64, base preferida 0x140000000, SHA-256 `1d94b83f312f6c32386e0006d183534d3a687bdc80734d1513c15fef639cd795`. O processo beta deve continuar passando pelas seções/guardas do perfil da aplicação.

| VA | Conclusão estática |
| --- | --- |
| 0x140d67120 | Obtém game da global B+0x1becd78 |
| 0x140d67130 | Resolve o objeto em game+0x38 |
| 0x140d67bb0 | Obtém o estado de UI em run+0x30 |
| 0x140d6fe50 | Exige modo 1 em uiState+0x18 e retorna uiState+0x10 |
| 0x1409880b0 | Associa diálogo a callback no mapa UI+0x1070 |
| 0x1403c1640 | Cria callback de conversão: vtable B+0x14350a8, slot +8, nível +0xc, nó +0x10 |
| 0x1403c17b0 | Cria callback de reset: vtable B+0x14350e0, slot +8, nível +0xc, modo zero +0x10 |
| 0x1403c2680 / 0x1403c2790 | Resposta afirmativa solicita conversão/reset, respectivamente |
| 0x141163cd0 | Altera o nome AString do diálogo em +0x80; distinto do campo de controles +0x28 |

O mapa usa sentinela/nós de árvore, flag +0x19, chave diálogo +0x20 e callback +0x28. O reconhecimento exige diálogo visível de vtable B+0x1498fd8 e callback/argumentos compatíveis. Outra pergunta visível bloqueia a ação. Retorno local de clique/Y continua separado do efeito observado. `0x1411601b0` permaneceu sem função existente no exportador; o byte de visibilidade +0xd8 usa a evidência Assembly histórica, não uma nova descompilação atribuída a esse endereço.

Exportações: `evidencias/cliente/progressao_automatica_20261217/`, `progressao_contexto_20261217/`, `progressao_contexto_final_20261217/` e `progressao_nomes_20261217/`. Alvos reproduzíveis em `investigacao/ghidra/alvos-progressao-*.txt`.

## Validação e limites

Resultado final 0.7.0: build Release sem avisos/erros; **12.164 verificações simuladas**, **35 verificações de entrada em janela própria** e teste WinForms aprovado em três tamanhos. A simulação 1→100 inclui as topologias parciais, sem pular níveis. Resultados em `dotnet/validacao/0.7/resultado.json`, `interface/resultado.json` e `entrada_final/resultado.json`.

Publicação atualizada em `dotnet/aplicativo/ConduiteDoCosmo.exe`, preservando logs. A DLL de produção testada foi encontrada byte a byte dentro do executável publicado; SHA-256 e posição estão em `dotnet/validacao/0.7/publicacao.json`. A tentativa de iniciar diretamente o EXE para self-test foi bloqueada pelo manifesto requireAdministrator nesta sessão não elevada; não foi solicitada confirmação UAC nem removida essa exigência. Portanto, o self-test executado usa a DLL Release, e a correspondência do código publicado foi verificada no bundle.

Os testes simulados incluem seleção/exclusão/desempate, atributos inalcançáveis, topologia parcial, ciclos/raiz inválida, fluxo completo 1→100 sem pular árvores, transição 90→91 e 99→100, reset com débito reconciliado, conversão sem débito, comandos ignorados, timeout sem retry, troca de identidade, recursos inesperados, cancelamento e desconexão. O leitor é exercitado em memória simulada, incluindo geometria e callbacks incompatíveis.

O teste WinForms confere os três tamanhos anteriores, checkbox, destaque automático, restauração da escolha manual e desenho do ponto isolado sem torná-lo alvo. O ensaio de entrada usa exclusivamente janela inerte pertencente ao teste; não envia entrada ao jogo.

Na consulta final, o cliente beta estava no mapa do item 64111, com 100 níveis liberados e página 10. Foram lidos os vetores dos 100 níveis, inventário e ausência de pergunta; a geometria de Btn_Down e Btn_100 foi resolvida. Btn_Up estava desabilitado, como esperado na última página. Essa leitura corrigiu e confirmou o campo de nome do diálogo em +0x80; uma fixture com +0x98 não seria prova suficiente. Evidência: `dotnet/validacao/0.7/leitura_somente_consulta.json`.

A consulta não valida cliques de navegação nem os callbacks em uma pergunta real. **Nenhuma tentativa, conversão ou navegação foi executada no jogo nesta entrega.** A nova sequência continua dependendo de validação operacional; as provas antigas de clique/Y não a substituem. Não houve alteração no Remontar PT.

Comandos a partir da raiz:

```powershell
dotnet build dotnet/src/ConduiteDoCosmo.sln -c Release
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --self-test
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --ui-state-test dotnet/validacao/0.7/interface
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --input-test dotnet/validacao/0.7/entrada
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --diagnose-automation
dotnet publish dotnet/src/ConduiteDoCosmo.csproj -c Release -o dotnet/aplicativo
```

`--diagnose-automation [PID]` apenas consulta e informa indisponibilidades, sem gerar entrada. O diretório de `--input-test` precisa ser novo; não sobrescrever evidências anteriores. A publicação deve preservar os logs existentes.
