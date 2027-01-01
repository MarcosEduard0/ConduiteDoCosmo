# Conduíte do Cosmo

Leia explicitamente o [AGENTS.md central](<../../AGENTS.md>) antes de alterar este repositório, mesmo aberto sozinho no VS Code. Resolva o link a partir deste arquivo, não do diretório corrente. Se não existir, use `PW_WORKSPACE_ROOT/AGENTS.md` quando a variável estiver definida, ou procure `Programas PW/AGENTS.md` entre ancestrais e seus irmãos. Informe se o catálogo estiver indisponível e continue nas partes independentes.

Este workspace contém a aplicação e as evidências de investigação do cliente Perfect World. A aplicação mantida usa C#/.NET 10, WinForms, Windows x64 e não depende de pacotes NuGet externos. O Conduíte é um caso já estudado; outras funcionalidades exigem suas próprias evidências, conforme o central e a skill `automacao-windows-ghidra`.

Continuidade: [handoff.md](handoff.md). As seções históricas desse documento
registram estados anteriores; consulte a atualização mais recente primeiro.

## Arquitetura e compilação

Em `dotnet/src/`, `Domain.cs` contém catálogo/estado/planejador; `TreeTopology.cs` reconstrói alcance pela raiz; `TargetSelection.cs` concentra estratégias; `Reader.cs`/`NavigationReader.cs` validam/lêem cliente, controles e perguntas; `Progression.cs` coordena conversão/navegação e contém o adaptador de controles; `Native.cs` encapsula APIs Windows; `RunIO.cs` permite exercitar o executor sem jogo; `CalibrationSession.cs` controla Ctrl+A; `MainForm.cs` implementa a UI; `Runner.cs` compartilha busca/log/cancelamento entre modos. Preserve essa divisão e as convenções C# existentes.

Na lista de Processo e conexão, mostrar somente o nick quando disponível, senão `PID <número>`. `CharacterNames.cs` e `Reader.TryReadCharacterName` adaptam a leitura delimitada do RemontarPT ao perfil validado do Conduíte, sem depender da janela do item nem de uma PT. Preservar seleção por PID/horário de criação, nunca pelo nick. A leitura foi confirmada no cliente beta em 14/12/2026; nomes inválidos e leituras inconsistentes usam fallback. Detalhes e limites em `dotnet/README.md`.

Atualizar clientes usa `IconButton`/`VectorIcons`, padrão reutilizado do
Presentes: `ButtonIcon.RefreshCw`, 18 × 18 lógicos, escala por DPI, cor ForeColor,
traços arredondados e tooltip/nome acessível “Atualizar clientes”. O componente
herda ModernButton para manter o tema do Conduíte. Não reintroduzir glifo Unicode
nem usar VisibleClipBounds para centralizar o desenho.

Na raiz, com SDK .NET 10:

```powershell
dotnet build dotnet/src/ConduiteDoCosmo.sln -c Release
dotnet dotnet/src/bin/Release/net10.0-windows/win-x64/ConduiteDoCosmo.dll --self-test
```

Publicação Release gera executável único autocontido para Windows x64, com .NET incluído; Debug mantém o formato normal. Use `dotnet publish dotnet/src/ConduiteDoCosmo.csproj -c Release -o dotnet/aplicativo`; build comum não empacota o arquivo único. Publicação e validações operacionais estão em `dotnet/README.md`; preserve `dotnet/aplicativo/logs/` ao atualizar.

## Ghidra e caminhos

A configuração local está em `ferramentas/ghidra.psd1`. Leia esse arquivo para descobrir Ghidra, JDK, skill, binário e projeto. Não é necessário abrir o workspace do código-fonte do Ghidra.

- Binário preservado: `entradas/binarios/elementclient_64.exe`.
- Inventário/hash: `entradas/binarios/elementclient_64.inventory.json`.
- Projeto analisado: `investigacao/ghidra/ConduitStatic.gpr`, acompanhado da pasta `ConduitStatic.rep`.
- Exportações: `evidencias/cliente/<nome-da-investigacao>/`.
- Relatórios: `docs/`.
- Aplicação C#: `dotnet/src/ConduiteDoCosmo.sln`; distribuição em `dotnet/aplicativo/`.
- A localização global da skill e as regras compartilhadas de investigação estão no central; `SkillHome` da configuração informa o caminho usado pelo script.

O nome histórico ConduitStatic não limita o banco ao Conduíte: ele contém a análise do executável completo. Reutilize-o para investigar outras funções da mesma versão. A pasta `.rep` faz parte do projeto e não deve ser separada do `.gpr`.

## Comandos

No terminal, na raiz deste workspace:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Verificar

powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Exportar -Alvos investigacao/ghidra/alvos-exemplo.txt -NomeSaida consulta
```

O segundo comando exige nome de saída ainda não utilizado. Os alvos de exemplo são âncoras comprovadas do caso anterior, não uma lista de funções universal. Para outra tarefa, encontre suas próprias strings/xrefs/funções no banco e registre os novos alvos num arquivo separado. O script usa exportação somente leitura, sem reanalisar o binário inteiro. Para examinar graficamente: `-Modo Abrir`.

## Regras de trabalho

- Na aplicação Conduíte, o usuário escolheu execução até alvo ou esgotamento de Panaceia/Elixir, sem teto total; Ctrl+A calibra e F9 interrompe. Não reintroduza limites nem altere essas escolhas silenciosamente. Isso não define o fluxo de outras funcionalidades.
- Uma ação pendente por vez; clique/tecla entregue não comprova resultado. Preserve confirmação por estado/recursos, timeout por ação e encerramento sem reenvio quando o resultado for incerto.
- O dropdown oferece somente atributos/folhas alcançáveis; o clique no grafo também permite parar em nós intermediários alcançáveis. No modo manual, preserve a escolha independente do dropdown e a parada `branch_reached` após confirmação do nó, sem conversão nem avanço extra. Mudança de árvore limpa a escolha intermediária.
- **Revisão solicitada pelo usuário em 17/12/2026:** pontos isolados não bloqueiam a árvore inteira. Desenhe-os sem criar conexões e sem torná-los alvos. `TreeTopology.ReachablePaths` recalcula os caminhos pelas arestas desde a raiz 1; não confie só em `Tree.Paths`, pois o extrator inclui `[8]`/`[3]` para isolados. `Catalog.PathTo` rejeita alvos inalcançáveis. Ciclos/múltiplos caminhos no trecho alcançável, raiz inválida ou arestas inválidas continuam bloqueados. Nó atual isolado ou transição não catalogada interrompem antes de outra ação. Preserve os diagnósticos originais, sem editar os JSONs nem normalizar probabilidades.

## Busca automática entre níveis — 0.7.0

- O pedido considera item no nível 100, com todas as árvores liberadas. **Regra atual 0.7.3:** no modo automático ignorar os níveis 10, 20, 30, 40, 50, 60, 70, 80, 90 e 100. `AutomaticLevels` em `TargetSelection.cs` centraliza a regra de nível, independente da regra de valores de atributo. Navegar 9→11, 19→21 etc. e concluir em 99. Se Iniciar partir de uma dezena já aberta, seguir ao próximo nível elegível sem busca/reset/conversão nessa dezena; se partir de 100, encerrar sem ações. O manual continua permitindo todas as árvores. Não aciona `Btn_Upgrade`/Leitura Ley. Abrir ou marcar o checkbox não executa ações; Iniciar continua obrigatório. O checkbox começa desmarcado; suas calibrações permanecem.
- Manter a espera cancelável de 1 segundo após retornar ao mapa ou mudar de página (0.7.2); o salto de dezenas não dispensa a validação da próxima árvore.
- `HighestEligibleAttribute` escolhe o maior valor positivo/finito não múltiplo exato de 10 entre atributos alcançáveis; desempata por ID. Não havendo alvo, interrompe com motivo. Mantenha futuras estratégias nesse componente.
- O modo automático resolve geometria por nome/parentesco/visibilidade/disponibilidade dos controles AUI e usa o transporte já existente. O botão real é `Btn_Change` (Conversão de Alma); `Btn_Active` é o nome histórico do handler, não o nome desse controle nos XML. `Btn_Up` aponta para a página seguinte (`>`); `Btn_Down`, anterior (`<`).
- **Nomes AUI não compartilham o mesmo offset entre tipos:** nome do diálogo é AString em +0x80 (`FUN_141163cd0`), nome do controle é +0x28. Não usar +0x98 do gerenciador como campo do diálogo. A localização de `Btn_Down` e `Btn_100` foi confirmada somente por leitura no mapa real, nível 100/página 10; a seta seguinte estava desabilitada. Isso não valida cliques/navegação.
- Antes de Y automático, conferir callback da pergunta, slot, nível e modo/nó. O mapa UI+0x1070 associa diálogo a callback; offsets e funções estão em `docs/PROGRESSAO_AUTOMATICA.md` e nas exportações `progressao_*_20261217`. Não transplantar para outra versão sem perfil próprio.
- **Correção 0.7.1:** o reset real usa CDlgBase (vtable B+0x142e4e8), nome MsgBox_, callback B+0x14350e0. Exigir só CDlgMessageBox (B+0x1498fd8) rejeitava a pergunta correta antes de Y. Aceitar o template observado preservando callback/slot/nível/modo. Um único Y autorizado confirmou nó 5→1, Elixires 748→747, Panaceias 9944 e atributo 29 preservados. Evidência e RTTI em [correção 0.7.1](docs/CORRECAO_CONFIRMACAO_071.md); não repetir o teste de consumo como check.
- Iniciar solicita foco uma única vez por execução, nos dois modos, antes da contagem. Foco não é condição de continuidade; não recuperar nem exigir foreground a cada ação. `initial_focus` registra concessão e `required=false`. Entrada continua direcionada ao HWND; manter bloqueio para jogo oculto/minimizado.
- Só navegar após confirmar atributo ativo. Conversão não deve debitar os materiais monitorados; navegação não deve mudar recursos/nós/atributos. Duas capturas coerentes confirmam cada transição, com consultas canceláveis de 100 ms e timeout sem retry. Preservar a estabilidade de 2,5 s da busca: polling rápido de PT não elimina cooldown de Exploração.
- Validação: simulação do fluxo 1→100, conversão, falhas e cancelamento, memória simulada e UI. Na 0.7.1, uma confirmação real de reset foi autorizada e reconciliada; a sequência entre níveis/conversão ainda não foi exercitada no jogo. As provas de reset não comprovam navegação/conversão automáticas. `--diagnose-automation [PID]` apenas consulta; não inicia ações.
- Referência somente leitura: `../Perfect World Remontar PT/docs/HANDOFF_MEMORIA.md` e `dotnet/RemontarPT.Core/RemountEngine.cs`. Reaproveitados princípios de captura/reconciliação, sem copiar rotinas de PT ou modificar esse projeto. Relatório: [progressão automática](docs/PROGRESSAO_AUTOMATICA.md).

Consulte `docs/USAR_GHIDRA.md` para a configuração e `docs/`/`dotnet/README.md` para o estado atual da aplicação. Se faltar acesso ao Ghidra externo, informe a dependência e o bloqueio; não declare análise feita sem executá-lo.

## Organização e navegação

- Abra `ConduiteDoCosmo.code-workspace` para usar somente este projeto no editor.
- Índice dos relatórios: `docs/README.md`; evolução de versões: `docs/historico/`.
- A aplicação mantida é exclusivamente .NET. O protótipo Python foi removido; seus logs e validações ficam em `evidencias/historico/python/`. Ferramentas Python de investigação/extração são independentes da aplicação e permanecem em `ferramentas/`.
- Cache Python, bin/obj e cache/banco Ghidra não são código-fonte. As exclusões do editor não removem o banco do disco.
- Arquivos de entrada, evidências e logs não devem ser descartados em limpezas de cache.
