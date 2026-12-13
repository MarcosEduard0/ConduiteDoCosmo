# Handoff — Conduíte do Cosmo

Atualizado em 13/12/2026, horário de Brasília. Este documento prepara a continuação em um novo chat. Nesta etapa foi solicitado apenas o handoff; não iniciar implementação nem comandos no jogo.

## 1. Objetivo

Manter a aplicação Conduíte do Cosmo simples e investigar a possibilidade de enviar cliques e confirmação à janela do jogo em segundo plano, aproveitando uma implementação existente do usuário.

**Correção mais recente do usuário:** o projeto que funciona em segundo plano é **Perfect World RoleteAnel**, e não o Astrolábio. O mecanismo de entrada do RoleteAnel ainda não foi examinado nesta etapa. Não assumir que ele usa PostMessage, SendMessage ou qualquer outra técnica antes de ler o código.

Referências informadas, com existência das duas pastas confirmada:

- `C:\Users\Marcos Eduardo\Desktop\Programas PW\Projetos\Perfect World RoleteAnel`
- `C:\Users\Marcos Eduardo\Desktop\Programas PW\Projetos\Perfect World Astrolabio`

O usuário pediu este arquivo **antes de iniciar** essa análise para poder recomeçar em outro chat.

## 2. Em que pé está

- Workspace principal: `C:\Users\Marcos Eduardo\Desktop\Programas PW\Projetos\ConduiteDoCosmo`.
- Workspace usado neste chat: `C:\Users\Marcos Eduardo\Desktop\Programas PW\Ferramentas\Ghidra`.
- Aplicação atual: C# / .NET 10, WinForms, x64, versão declarada **0.5.0**. O protótipo Python foi removido anteriormente; ferramentas Python de investigação são independentes.
- A aplicação opera **somente a árvore aberta**. A navegação automática entre níveis foi retirada dos fontes e da distribuição. Seus resultados de investigação permanecem documentados.
- Alvo máximo pré-selecionado por nível; seleção manual disponível. Sucesso depende do atributo efetivamente ativado, não apenas da posição atual.
- Calibração individual de Exploração e Separar Almas via Ctrl+A. Capturar a coordenada não exige jogo em foco, mas exige cursor sobre a janela do jogo.
- O envio atual usa **SendInput** e exige foco. `MainForm.StartRun` tenta focar o jogo antes de iniciar. `Runner` aguarda três segundos e verifica o foco novamente; `Native.Click` e `Native.PressY` também verificam.
- Execução até atingir o alvo ou esgotar Panaceia/Elixir, sem teto total de tempo/tentativas. F9 interrompe. Timeouts por ação e reconciliação do consumo permanecem. Conversão de Alma é manual.
- Reset atual: clicar em Separar Almas, aguardar 0,8 segundo, conferir estado/foco, enviar Y pressionado/solto uma vez e exigir confirmação da raiz e do débito de um Elixir. Sem OCR; não reconhece visualmente o diálogo de confirmação.
- Última restauração: build Release e Debug sem erros/avisos; **1.562 verificações passaram**, mais testes de interface em três tamanhos. Executável publicado em `dotnet/aplicativo`.
- Nenhum comando foi enviado ao jogo durante essa restauração. Não há validação operacional da futura entrada em segundo plano.
- Há alterações não commitadas anteriores ao trabalho desta manhã. **HEAD não representa integralmente o estado de trabalho que o usuário quer preservar.** Não executar descarte geral para resolver pendências sem comparar os diffs.

## 3. Arquivos envolvidos

Caminhos abaixo são relativos ao workspace principal, salvo indicação.

### Aplicação

| Arquivo/pasta | Responsabilidade |
|---|---|
| `AGENTS.md` | Instruções locais; ler antes de trabalhar. |
| `dotnet/src/ConduiteDoCosmo.sln` | Solução. |
| `dotnet/src/ConduiteDoCosmo.csproj` | net10.0-windows, x64, versão 0.5.0. |
| `dotnet/src/Native.cs` | APIs Windows, leitura de memória, foco, captura, clique e Y. Principal ponto para comparar o mecanismo do RoleteAnel. |
| `dotnet/src/MainForm.cs` | Interface, calibração, StartRun e exibição dos erros. A verificação `if (!Native.Focus(...)) throw ...` permanece no estado restaurado. |
| `dotnet/src/Runner.cs` | Execução, espera inicial, foco, comandos, logs e cancelamento. |
| `dotnet/src/Reader.cs` | Leitura e validação do estado do cliente. |
| `dotnet/src/Domain.cs` | Catálogo, estado, caminhos, planejador e consumo. |
| `dotnet/src/CalibrationSession.cs` | Calibração; inclui suporte individual anterior à investigação desta manhã. |
| `dotnet/src/VisualTheme.cs`, `GraphPanel.cs` | Visual e grafo. Não alterar para resolver envio de comandos. |
| `dotnet/src/assets/client_profile.json` | Perfil de identidade e leitura do executável. |
| `dotnet/src/MainForm.resx` e preferências locais | Arquivos existentes preservados; não apagar como sobras da navegação. |
| `dotnet/aplicativo/ConduiteDoCosmo.exe` | Executável publicado. |
| `dotnet/iniciar.bat` | Inicializador. |
| `dotnet/manifesto.json` | Inventário de hashes da entrega. |

### Logs e validações

- `dotnet/aplicativo/logs/`: logs da distribuição; foram preservados.
- `dotnet/src/bin/Debug/net10.0-windows/logs/`: execuções iniciadas pelo build Debug/Visual Studio. Não olhar apenas a pasta da distribuição.
- A falha anterior ao worker pode aparecer somente no log da interface, sem gerar `eventos.jsonl` novo.
- `dotnet/validacao/reversao_20261213/`: evidência da restauração, screenshots, resultado dos testes de interface e `restauracao.json`.
- `dotnet/validacao/0.6/` e `0.5.1/`: etapas intermediárias retiradas, mantidas como histórico. Não tratar esses recursos como funcionalidades atuais.
- `docs/REVERSAO_MANHA_20261213.md`: registro da reversão.

### Investigação preservada

- `docs/NAVEGACAO_NIVEIS.md`: viabilidade de navegar entre níveis; **investigação somente**.
- `docs/RELATORIO_CLIENTE.md`, `ANALISE_SERVIDOR.md`, `ANALISE_DADOS_E_INTERFACE.md`, `VALIDACAO_MANUAL.md`: resultados anteriores.
- `evidencias/cliente/navegacao_*_20261213/`: exportações Ghidra de funções, Assembly e referências.
- `evidencias/cliente/navegacao_live_20261213.json` e `navegacao_dotnet_live_20261213.json`: leituras sem comandos ao jogo, referentes àquele momento.
- `entradas/binarios/elementclient_64.exe`, `entradas/dados/elements.data`, `entradas/interface/`: originais preservados.
- `investigacao/ghidra/ConduitStatic.gpr` e `.rep`: projeto analisado; manter juntos.
- `ferramentas/ghidra.psd1`, `ferramentas/investigar-ghidra.ps1`: configuração e wrapper Ghidra.
- Skill: `C:\Users\Marcos Eduardo\.codex\skills\automacao-windows-ghidra\SKILL.md`.
- Fonte de referência: `C:\Users\Marcos Eduardo\Desktop\Programas PW\Codigos PW\codigo_fonte\source`. Confirmar compatibilidade antes de inferir comportamento do cliente/servidor atual.

Artefatos de trabalho da implementação retirada e cópias de reversão ficam no outro workspace, sob `C:\Users\Marcos Eduardo\Desktop\Programas PW\Ferramentas\Ghidra\investigation\navigation-v06` e `investigation\reversao_manha_20261213`. **Não copiar esses arquivos de volta para src nem executar os scripts de publicação antigos.** Eles incluem código experimental e versões superadas.

## 4. O que mudou

### Antes desta manhã, preservado

- Interface azul, fundo.png embutido no grafo e limpeza do desenho ao sair da árvore.
- Seleção inicial do maior valor por nível.
- Calibração separada de Exploração e Separar Almas, captura sem exigir foco.
- Tentativa de focar o jogo ao iniciar.
- Correções de bordas/layout e ícone de atualizar, com arquivos locais do Visual Studio.

Essas mudanças estavam no diretório de trabalho e algumas não estavam no último commit.

### Implementado indevidamente nesta manhã e retirado

O usuário perguntou sobre percorrer níveis e escolheu como preferência futura percorrer todos os desbloqueados. O assistente interpretou isso como autorização de implementação, apesar de o usuário querer investigação sem aumentar a complexidade.

Foi criada temporariamente a versão 0.6, com navegação, leitura de controles, seleção dos níveis e execução sequencial. Também foram alteradas a rotina de foco e partes da interface. Após correção do usuário, a navegação foi retirada.

A primeira reversão, publicada como 0.5.1, foi incompleta. Depois foram consultados os registros da sessão e a cópia inicial dos fontes para restaurar os comportamentos anteriores à implementação da manhã:

- `Native.cs` recuperado da cópia feita às 10:40, antes de ser alterado na implementação.
- `StartRun` recuperado da leitura registrada às 10:31.
- Restaurados o cálculo anterior do ícone (`VisibleClipBounds`), a altura 32 da linha, dicas, trechos de teste visual e versão 0.5.0.
- `Reader.cs`, `Runner.cs`, `Program.cs`, `SelfTests.cs` e perfil voltaram ao conteúdo anterior à navegação; conferência registrada em `restauracao.json`.
- `NavigationReader.cs`, `LevelSequence.cs`, `NavigationTests.cs` e o checkbox de sequência não fazem parte dos fontes atuais.
- Fontes recompilados e distribuição atualizada; logs e investigação preservados. Não foi feito commit nem descarte geral.

## 5. O que deu erro e por quê

### Erro relatado

`11:10:10 Não foi possível colocar o jogo em foco.`

A origem da mensagem está em `MainForm.StartRun`, antes do worker: o retorno falso de `Native.Focus` provoca a exceção. A operação pode encerrar antes da espera inicial do Runner e sem log novo de execução em disco.

### Correção do diagnóstico anterior

O assistente inicialmente afirmou que havia acrescentado essa mensagem/verificação na implementação de navegação. **O histórico provou que isso estava incorreto:** a verificação e a mensagem já existiam na leitura de 10:31, antes da implementação.

O que foi alterado às 10:52 foi `Native.Focus`: passou de `BringWindowToTop(w) && SetForegroundWindow(w)` para chamadas separadas com verificação imediata de `Foreground(pid)`. Essa mudança foi posteriormente desfeita. A tentativa seguinte de transformar a falha em aviso também foi desfeita pela restauração do método original.

**Estado atual:** a lógica anterior de foco está restaurada, incluindo a possibilidade de falhar. Não há evidência suficiente para afirmar que a mensagem nunca mais ocorrerá. Não foi comprovado se a ocorrência relatada veio de recusa do Windows, timing da ativação ou outra condição da janela. Não apresentar hipótese como causa confirmada.

### Por que o aplicativo exige foco hoje

O Conduíte usa `SendInput`, com mouse/teclado globais. A exigência de foco evita enviar o clique ou Y a outra janela. Ler a memória não exige foco. Apenas retirar as verificações mantendo SendInput não implementa envio direcionado em segundo plano.

A possibilidade de usar mensagens de janela foi citada como alternativa, mas **não se confirmou ainda qual mecanismo o RoleteAnel utiliza nem sua compatibilidade com o Conduíte**.

### Erro de escopo

Implementar a navegação quando o pedido era investigar causou complexidade e reversões desnecessárias. O próximo chat deve separar diagnóstico de implementação e não reintroduzir essa funcionalidade.

## 6. Próximos passos

1. Ler este handoff e `AGENTS.md`. Conferir `git status` e os diffs existentes, preservando alterações anteriores do usuário. Não usar `git restore`/`git clean` em bloco.
2. Examinar o projeto **Perfect World RoleteAnel**, no caminho informado, começando pelas instruções locais. Localizar o código efetivo que envia clique/tecla à janela em segundo plano e identificar requisitos de janela, coordenadas, estado e execução minimizada/oculta, sem presumir equivalência entre essas condições.
3. Comparar com `Native.Click`, `Native.PressY`, `MainForm.StartRun` e as verificações de `Runner`. O Astrolábio é referência secundária de calibração/interface, não a evidência principal de execução em segundo plano.
4. Apresentar o mecanismo encontrado, suas referências de arquivo/linha e a menor alteração necessária. Não reescrever o aplicativo nem alterar o grafo, os níveis, o planejador ou o consumo para resolver entrada.
5. Só implementar a troca do mecanismo quando solicitada pelo usuário. Se houver implementação, manter leitura somente, uma ação pendente por vez, confirmação de nó/atributo/consumo, F9 e timeout sem reenvio. Avaliar clique e Y separadamente.
6. Compilar e validar primeiro com testes sem gastos. A validação anterior de 1.562 checks não comprova funcionamento da entrada nova nem execução em segundo plano.
7. Testes com cliques no jogo/consumo precisam de autorização específica da operação. Não iniciar tentativas, confirmar reset ou gastar recursos enquanto estiver somente investigando.

Sugestão para abrir o novo chat:

> Leia handoff.md na raiz do ConduiteDoCosmo. Investigue como Perfect World RoleteAnel envia comandos em segundo plano e compare com o Conduíte. Primeiro apresente o diagnóstico e uma alteração mínima proposta, sem implementar nem enviar comandos ao jogo. Não retome a navegação automática entre níveis.
