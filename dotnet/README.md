# Conduíte do Cosmo — C# / .NET 0.7.4

**Interface 0.7.4:** atualização da lista de personagens usa o padrão vetorial
RefreshCw do Presentes: 18 × 18 lógicos, escala por DPI, traços arredondados e
tooltip “Atualizar clientes”. O botão mantém as cores, bordas, hover e foco do
tema azul existente. As regras de execução e de seleção do cliente permanecem.

**Regra atual 0.7.3:** Busca automática entre níveis pula as árvores 10, 20, 30, 40, 50, 60, 70, 80, 90 e 100. A sequência inclui 9→11 e termina em 99. Se a árvore aberta ao iniciar for uma dezena, ela é ignorada sem gastar itens; no nível 100, encerra sem ações. O modo manual continua permitindo essas árvores. A espera de 1 segundo entre telas permanece.

**Correção 0.7.1:** a pergunta real de Separar Almas agora é reconhecida pelo template CDlgBase/MsgBox_ e seu callback. Um único Y autorizado confirmou nó 5→1 e um Elixir debitado, com Panaceias e atributo preservados. Ao clicar em Iniciar, o programa solicita foco para o jogo uma vez; você pode usar outra janela depois, pois o foco não é exigido durante a execução. [Diagnóstico e teste real](../docs/CORRECAO_CONFIRMACAO_071.md).

**Busca automática entre níveis:** considerando o item no nível 100 e todas as árvores liberadas, abra a árvore em que deseja começar, conecte, marque o checkbox e clique em Iniciar. O programa escolhe o maior atributo cujo valor não seja múltiplo exato de 10, confirma a ativação (incluindo Conversão de Alma quando necessária) e segue em ordem pelos níveis elegíveis até a árvore 99, pulando as dezenas. Para percorrer desde o início, abra a árvore 1. Não precisa calibrar os botões nesse modo. F9/Parar interrompe em qualquer etapa. Abrir a aplicação ou marcar o checkbox apenas seleciona o alvo; não consome itens.

Com o checkbox desmarcado, permanecem calibração, seleção manual pelo dropdown/grafo e Conversão de Alma manual. Ao desmarcar na mesma árvore, o alvo manual anterior é restaurado. O checkbox começa desmarcado a cada abertura.

Continuam os bloqueios por recursos, item especial, desconexão, troca de item/personagem e resultado incerto. Conforme solicitado, pontos isolados são desenhados em cinza, sem conexões inventadas, e os caminhos válidos continuam utilizáveis. Eles não podem ser escolhidos como alvo. Os alertas dos níveis 9, 29 e 55 ficam registrados, mas não bloqueiam os demais pontos alcançáveis. Raiz inválida, ciclos/múltiplos caminhos e transição real fora do catálogo continuam interrompendo a execução. Veja o [diagnóstico, implementação e testes](../docs/PROGRESSAO_AUTOMATICA.md).

O arquivo `conduite.ico`, na raiz do projeto, é incorporado como ícone do executável e da janela durante a compilação.

Validação 0.7.0: build Release sem avisos/erros, 12.164 verificações simuladas, 35 verificações de entrada em janela própria e teste de interface aprovados. A leitura real confirmou item nível 100 e controles do mapa. O fluxo automático completo ainda precisa ser exercitado no jogo; nenhum item foi consumido nesta entrega. A DLL testada corresponde byte a byte ao conteúdo do executável publicado; sua abertura direta continua exigindo administrador.

Interface 0.5: tema azul-marinho, imagem fundo.png embutida no grafo, painéis de conexão/controles/execução/dicas, legenda e log com horários. Ao abrir ou mudar de nível, a folha de maior valor é pré-selecionada; escolhas manuais são mantidas enquanto o nível não muda. A linha dourada mostra o caminho até o nó atual. Não foram acrescentados pausa nem reset manual.


Ao sair da árvore ou perder a leitura, o mapa e o alvo anterior são limpos e a orientação aparece no centro do mapa. As ações ficam desabilitadas até uma árvore voltar a estar disponível. Ao reabrir, escolha novamente a folha alvo.


Aplicativo Windows C# / .NET 10, WinForms, x64. A publicação Release inclui o .NET em um único executável; não exige instalar o runtime no computador de destino. A configuração Debug usa a distribuição normal e requer .NET Desktop Runtime 10 x64. O projeto Astrolábio foi consultado como referência de WinForms, leitura nativa e calibração por Ctrl+A.

## Usar

O executável exige execução como administrador pelo manifesto incorporado (`src/app.manifest`). Ao abrir, o Windows solicita a confirmação do UAC quando necessária; cancelar impede a abertura. No Visual Studio, execute o IDE como administrador para depurar o aplicativo elevado.

Abra `iniciar.bat` ou `aplicativo/ConduiteDoCosmo.exe`. Feche a versão anterior antes de abrir a atualização. Abrir não inicia tentativas; clique em Conectar / reconectar e selecione a folha alvo.

Em **Processo e conexão**, a lista mostra somente o nick do personagem quando disponível; caso contrário, mostra `PID <número>`. O botão com tooltip **Atualizar clientes** atualiza a lista preservando a seleção pela instância do processo. Nicks iguais não tornam os processos iguais. A leitura do nome funciona sem abrir a janela do Conduíte no jogo e sem estar em uma PT.

O leitor adapta `CharacterNames.cs` e `NativeGameClient.TryReadCharacterName` do RemontarPT, sem criar dependência entre os projetos. Após validar as seções/código do perfil do cliente, resolve `B+0x1BECD78 → +0x38 → +0x78`, confere a vtable do host `B+0x156E440`, lê ID em `host+0x948` e ponteiro do nick em `host+0xD48`. A captura exige UTF-16LE válido e terminador em até 128 bytes e revalida host, ID e ponteiro. Falha de leitura ou perfil incompatível resulta em PID. A referência do perfil é o [handoff do RemontarPT](<../../Perfect World Remontar PT/docs/HANDOFF_MEMORIA.md>); o fonte de servidor fornecido não determina esse layout do cliente. Nenhuma permissão de escrita é solicitada.

No modo manual:

1. Clique em **Gravar Exploração — Ctrl+A**; posicione o cursor sobre **Exploração do Nódulo** no jogo e pressione **Ctrl+A**.
2. Clique em **Gravar Separar — Ctrl+A**; posicione o cursor sobre **Separar Almas** e pressione **Ctrl+A**.
3. Volte ao aplicativo, confira o alvo e clique em **INICIAR**. Após três segundos, executa com o jogo em segundo plano; você pode manter outra janela por cima.

Você pode escolher um atributo pelo dropdown ou clicar em qualquer nó do grafo para parar nele. Ao selecionar uma ramificação sem atributo, o dropdown fica sem seleção e o rótulo mostra **Parar na ramificação · nó N**. A execução segue o caminho até esse nó e encerra com **Ramificação atingida**, sem solicitar Conversão de Alma nem avançar ao próximo nó. Clicar em uma folha volta a selecionar o atributo correspondente no dropdown. Atualizações da mesma árvore preservam a escolha; trocar de árvore restaura o atributo padrão.

Em 15/12/2026, passaram 11.806 verificações do planejador/catálogo e o teste de interface: parada após confirmação no nó intermediário, chegada com último recurso, ramo errado, preservação do alvo, clique real no controle do grafo e retorno ao dropdown. Os alertas de topologia continuam bloqueando árvores inconsistentes. Esses testes são simulados e não executam tentativas no jogo.

O atalho só lê a posição do cursor; não clica e não abre perguntas. O botão do jogo deve estar visível sob o cursor; não é necessário focar o jogo. Cada botão grava somente sua coordenada. F9 ou PARAR cancela a calibração/execução. O atalho global fica registrado apenas durante a calibração, com repetição desabilitada; se estiver ocupado por outro aplicativo, o programa informa o conflito. Ele é liberado ao concluir, cancelar ou fechar.

**Não existem limites de tempo total, tentativas ou consumo.** Depois de INICIAR, o programa tenta até ativar o alvo ou acabar **Panaceia ou Elixir**, o que ocorrer primeiro. O consumo pode incluir todos os recursos disponíveis. Quando qualquer um deles chega a zero, encerra sem enviar outro comando. O sucesso no alvo tem prioridade se coincidir com o gasto do último recurso.

Também interrompe por parada manual, janela indisponível/oculta/minimizada, mudança inesperada de item/nível/janela ou erro. Trocar o foco para outro aplicativo não interrompe. Mantenha o jogo aberto, sem minimizar, e não execute outro automatizador sobre ele. No modo manual, se chegar ao alvo mas precisar substituir um atributo anterior, encerra para **Conversão de Alma manual**. No automático, confirma a conversão e seu efeito antes de navegar.

## Execução e memória

O nó atual e os recursos são lidos por memória; o grafo vem das configurações extraídas. A base do módulo é descoberta dinamicamente e o perfil valida as seções PE e trechos de código. O handle solicita somente `PROCESS_QUERY_INFORMATION | PROCESS_VM_READ` e usa SafeProcessHandle.

As ações são mensagens normais dirigidas ao HWND do jogo: cliques por SendMessageTimeoutW e Y pela fila de teclado via PostMessageW. Não tomam foco nem movem o cursor. Conferem PID, thread, janela e tamanho; cada mensagem de clique tem prazo de um segundo. Aceitação do Y na fila não comprova execução: o efeito é confirmado por estado e recursos. Falha encerra sem reenvio. Não há escrita de memória, injeção, chamada remota ou envio de pacotes.

Reset manual: clique direcionado em Separar Almas → aguarda 0,8 segundo → confere janela/estado → coloca Y pressionado e solto uma vez na fila da mesma janela → exige leitura da raiz, débito de um Elixir e atributo ativado preservado. Nesse modo, o texto/presença da pergunta não são reconhecidos. O avanço e a confirmação por Y foram confirmados no jogo em segundo plano. No teste histórico do Y, a pergunta já estava aberta: nó 10 → 1, um Elixir debitado e nenhuma Panaceia gasta.

No modo automático, o reset aguarda a pergunta reconhecida por callback, tipo, slot, nível e modo, em vez do intervalo de 0,8 segundo. A conversão também exige o nó correto no callback. Os cliques usam nomes e geometria lidos dos controles AUI; não usam coordenadas calibradas de outra árvore. A ativação persistida e cada transição de tela/página/nível exigem duas observações coerentes. A consulta é a cada 100 ms nessas transições; a busca mantém a espera de animação/estabilidade de 2,5 s, pois o cliente tem cooldown próprio. Esses mecanismos novos foram verificados estaticamente e em simulação; o fluxo novo ainda requer validação operacional no jogo.

O timeout de **15 segundos por ação** permanece para detectar resultado incerto, sem reenvio. Não é um tempo máximo de execução. Mantém espera de estabilidade/animação, contagem e reconciliação do consumo. Itens especiais e erros no trecho alcançável da topologia continuam bloqueados. Calibrações do modo manual são refeitas ao reabrir ou mudar item/nível/posição/tamanho da janela.

Logs ficam em `aplicativo/logs/`; o evento inicial informa `mode=until_target_or_resources` ou `automatic_levels`, `input_mode=window_messages`, `keyboard_mode=posted_messages`, versão e janela destinatária. Eventos `window_message` distinguem o transporte: no Y, `post_message`, aceitação na fila e resultado de processamento nulo. A confirmação por estado é registrada separadamente. A progressão registra objetivo selecionado, nível concluído, transições e eventual etapa pendente. `outcome=resources` indica encerramento por falta de recurso. Tentativas, avanços e resets são acumulados entre níveis.

## Código-fonte

Abra `src/ConduiteDoCosmo.sln` no Visual Studio. Na pasta src:

```powershell
dotnet build ConduiteDoCosmo.sln -c Release
dotnet bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --self-test
dotnet publish ConduiteDoCosmo.csproj -c Release -o ../aplicativo
```

Domain.cs contém catálogo/estado/planejador; Reader.cs e NavigationReader.cs validam e leem o cliente/controles; TargetSelection.cs concentra as estratégias de objetivo; Progression.cs coordena conversão/navegação e adapta os controles; Native.cs encapsula APIs; RunIO.cs permite testar o executor sem Windows/jogo; CalibrationSession.cs controla Ctrl+A; MainForm.cs implementa a tela; Runner.cs compartilha a busca entre os modos. Não usa pacotes NuGet externos.

### Executável único em Release

O empacotamento ocorre em **Publicar**, pelo comando acima ou pelo Visual Studio, com configuração Release e destino win-x64. O build comum continua produzindo os intermediários necessários ao desenvolvimento. Somente Release habilita `PublishSingleFile`, `SelfContained` e a inclusão das bibliotecas nativas; os símbolos de depuração ficam incorporados.

Para compartilhar, envie apenas `aplicativo/ConduiteDoCosmo.exe` (cerca de 119 MiB). Não precisa enviar DLLs, JSONs, PDB ou logs. O Windows continua necessário e o cliente do jogo deve ser compatível. O runtime extrai internamente as bibliotecas nativas no diretório temporário do usuário; os logs da aplicação continuam sendo criados ao lado do executável durante a execução.

### Atualização automática via GitHub Releases

O aplicativo lê sua versão do assembly (definida por `<Version>` em `src/ConduiteDoCosmo.csproj`) e consulta a última release pública em `https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/latest` ao abrir ou pelo botão **Atualizações** no cabeçalho. Nenhum pacote NuGet externo é usado.

- Não verifica nem interrompe durante calibração ou execução.
- Aceita somente URLs HTTPS de `github.com` / `*.githubusercontent.com` e valida o SHA-256 (via `digest` da API do GitHub ou `ConduiteDoCosmo.exe.sha256`) antes de aplicar.
- No executável único (Release), baixa `ConduiteDoCosmo.exe.new`, aguarda o encerramento do processo atual, substitui o `.exe` preservando a pasta `logs/` e reabre o aplicativo automaticamente via script PowerShell temporário.
- Em builds de desenvolvimento (`ConduiteDoCosmo.dll` presente ao lado do executável), apenas avisa e oferece abrir a página da release no navegador.
- Para publicar uma nova versão automaticamente pelo workflow `.github/workflows/release.yml`: atualize `<Version>` no `.csproj`, faça commit, crie a tag `vX.Y.Z` e execute `git push origin vX.Y.Z`. O GitHub Actions compila em Release, executa `--self-test`, gera o SHA-256 e publica `ConduiteDoCosmo.exe` e `ConduiteDoCosmo.exe.sha256` na Release.

Validação em 14/12/2026: o executável publicado foi copiado sozinho para uma pasta separada; passaram as 1.582 verificações e o teste de interface com estados simulados, sem comandos no jogo. As propriedades de Debug foram conferidas e não habilitam arquivo único nem runtime autocontido.

## Validação em 11/12/2026

Atualização de 14/12/2026 para a lista de processos: build sem erros/avisos e 1.582 verificações simuladas aprovadas, incluindo nick Unicode, nomes inválidos, buffer sem terminador, leitura parcial/inacessível, troca de host/ID/ponteiro e fallback para PID. O teste de interface passou nos três tamanhos e confirmou, por leitura no cliente beta aberto, o nick e a preservação da seleção ao atualizar. Não houve comandos ou consumo no jogo.

Compilação sem erros/avisos. **1562 verificações passaram**, incluindo 27 casos de caminhos comparados ao Python, leitura simulada, transições/débitos, timeout sem reenvio, sucesso no último recurso, esgotamento de cada recurso, calibração sequencial, cancelamento e rejeição de nível/janela alterados. Duas simulações ultrapassaram 100 tentativas e 600 segundos, encerrando somente por recursos.

Teste real da interface: leitura do nível 91 e registro/liberação de Ctrl+A na própria janela do aplicativo, sem gerar teclas ou cliques no jogo. A captura física por Ctrl+A sobre os dois botões e as ações da versão C# ainda precisam de teste operacional. As evidências estão em `validacao/`; as da versão anterior foram arquivadas em `validacao/0.3/`.

A aplicação Python foi removida. Seus logs e validações foram preservados em `evidencias/historico/python/`, relativo à raiz do workspace. A aplicação atual é exclusivamente .NET.
