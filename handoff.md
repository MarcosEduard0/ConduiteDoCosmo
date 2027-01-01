# Handoff — Conduíte do Cosmo

## Lançamento 0.7.4 — publicado em 01/01/2027

Usuário autorizou explicitamente commit e lançamento para o atualizador.
Aplicada a skill `publicar-versao`. Fonte única 0.7.4 já preparada no csproj;
última tag remota v0.7.3 em 80f9115, branch master sincronizada com origin/master.
Antes deste lançamento a API pública não tinha releases (lista vazia e latest
404); workflow `.github/workflows/release.yml` ativo, ainda sem execuções.

Revisado o diff do ícone, componentes, versão e documentação. Build Release
e **12.229 verificações passaram novamente**. `--ui-state-test` também passou
em três tamanhos; evidências novas em `dotnet/validacao/release-0.7.4-ui/`.
Nenhuma ação enviada ao jogo. A edição anterior de `docs/README.md` fica fora
do commit, preservada no diretório de trabalho. EXEs, backups, capturas e
registros locais não entram no Git.

### Publicação confirmada

- Commit da entrega: **3f2edee56399c2f68e2f3fcd429f3c1885709a36**,
  `🎨 feat: padronizar ícone de atualização na versão 0.7.4`, enviado à master.
- Tag anotada **v0.7.4**, enviada e apontando para esse commit. Sem reescrita
  de histórico ou movimentação de tags existentes.
- [Workflow 53204545523](https://github.com/MarcosEduard0/ConduiteDoCosmo/actions/runs/53204545523):
  completed/success, incluindo build, self-test, publicação do EXE único,
  geração de SHA-256 e criação da release.
- [Release pública v0.7.4](https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/tag/v0.7.4):
  estável, não draft/prerelease, assets `ConduiteDoCosmo.exe` e
  `ConduiteDoCosmo.exe.sha256` presentes. A API pública sem autenticação
  `https://api.github.com/repos/MarcosEduard0/ConduiteDoCosmo/releases/latest`
  retorna v0.7.4, no mesmo contrato usado pelo Updater da 0.7.3.
- EXE remoto **124.827.826 bytes**, FileVersion **0.7.4.0**, SHA-256
  **1a662a64ce6a5b3196997eaf09644d71e13bc893b6997377c37a23c903b49d44**.
  Download integral conferido contra `.sha256` e digest do asset do GitHub.
- A mesma build remota foi instalada em
  **dotnet/aplicativo/ConduiteDoCosmo.exe**, com oito logs preservados por hash.
  Evidências/downloads em `dotnet/validacao/release-remota-0.7.4/resultado.json`.
  A primeira build local da mesma versão está preservada em
  `dotnet/validacao/publicacao-icone-refresh-0.7.4/`; seu tamanho/hash diferem
  da build do runner e são apenas a evidência anterior descrita abaixo.
- Não houve instalação automática através da UI da 0.7.3 nem teste de UAC:
  contrato público, arquivos e hashes foram verificados diretamente. Não
  afirmar teste de atualização interativa ou de consumo no jogo.

Próximo passo: nas instalações da versão 0.7.3, usar **Atualizações** para
receber a 0.7.4; a cópia local deste workspace já corresponde à release.
Preservar a edição anterior de docs/README.md e os artefatos locais fora do
commit. Os AGENTS gerais do workspace ficam fora desta raiz Git.

## Atualização 01/01/2027 — ícone RefreshCw — 0.7.4

Pedido atual: aplicar no Conduíte o padrão vetorial de atualizar desenvolvido
no Presentes. Implementado no botão da lista de personagens, preservando o
handler RefreshProcesses, a seleção por PID/criação, as regras de automação,
o aplicativo updater e a paleta azul. Sem ações no jogo ou publicação remota.

- Referências consultadas somente leitura: `../Perfect World Presentes/AGENTS.md`,
  `HANDOFF.md`, `src/IconButton.cs` e `src/VectorIcons.cs` (padrão 0.3.1/0.4.0).
- Cópias independentes em `dotnet/src/IconButton.cs` e `VectorIcons.cs`, namespace
  Conduite. Sem dependência de checkout externo ou pacote NuGet. IconButton
  deriva de ModernButton para manter fundo, borda, hover e foco locais; ícone
  RefreshCw 18 × 18 lógicos, escala por DeviceDpi e estado Graphics preservado.
- `VisualTheme.cs`: ModernButton permite herança e deixa de identificar ícone
  por Text == “⟳”; removido desenho antigo baseado em VisibleClipBounds.
- `MainForm.cs`: componente explícito, nome acessível e ToolTip “Atualizar
  clientes”; ToolTip descartado com o formulário. Grade e evento de clique
  preservados. `conduite.ico` do executável/janela não foi alterado.
- Versão principal no csproj: 0.7.4. README e AGENTS locais atualizados;
  AGENTS agora aponta explicitamente para este handoff.
- Estado anterior Git: somente `docs/README.md` modificado. Essa edição do
  usuário foi preservada e não faz parte da implementação do ícone.

### Validação e entrega concluídas

- Build Release sem avisos/erros. `--self-test`: **12.229 verificações passaram**;
  são simulações, sem acesso a processo real ou entrada no jogo.
- `--ui-state-test dotnet/validacao/icone-refresh-0.7.4`: passou em 1180×850,
  1440×950 e 1600×1000; captura 1440×950 inspecionada visualmente. Mesma grade,
  ícone centralizado e cores do tema preservadas. `processos.json` confirma
  apresentação somente **Coitadinho** e seleção preservada. Esse smoke lê o
  nick real, mas usa estados de árvore simulados e não envia comandos ao jogo.
- Publicador da skill `engenharia-software-pw` executado com pasta nova
  `dotnet/validacao/publicacao-icone-refresh-0.7.4`: EXE único autocontido x64,
  **124.557.490 bytes**, SHA-256
  `DA93B481E7D46B0DCC2162B3AECAFF3B0947CEA8AEB111E81CA371392402D6DA`.
- Instalado em **dotnet/aplicativo/ConduiteDoCosmo.exe**, FileVersion **0.7.4.0**,
  hash conferido. **Oito arquivos de logs preservados por hash**; EXE anterior
  em `dotnet/validacao/backup-pre-icone-refresh-0.7.4/`. Registro atual:
  `dotnet/validacao/icone-refresh-0.7.4/instalacao.json`. Não usar o antigo
  `dotnet/manifesto.json` de 0.5.3 como inventário dessa entrega.
- A nova distribuição não foi aberta interativamente: shell não elevado e EXE
  mantém requireAdministrator. O teste visual usou o assembly via dotnet, sem
  provocar UAC. Sem teste de troca física entre monitores/DPI; escala por DPI
  vem do componente reutilizado. Sem commit, push ou publicação remota.

Comandos na raiz para reproduzir (use saída visual/publicação nova):

```powershell
dotnet build dotnet/src/ConduiteDoCosmo.sln -c Release
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --self-test
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --ui-state-test dotnet/validacao/icone-refresh-novo
```

Próximo passo: abrir normalmente `dotnet/aplicativo/ConduiteDoCosmo.exe`,
confirmar UAC e observar o botão Atualizar clientes. Não há ação de combate/
consumo necessária para conferir o ícone. Edição preexistente de docs/README.md
continua preservada. Não implementar alterações de automação ao retomar este
ajuste exclusivamente visual.

## Registro histórico — 13/12/2026

O restante abaixo descreve a situação de 13/12/2026 e decisões daquela etapa;
não representa o estado atual do aplicativo (hoje 0.7.4, com regras de
progressão 0.7.3 descritas no AGENTS e no README .NET).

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
