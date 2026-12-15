# Conduíte do Cosmo

Leia explicitamente o [AGENTS.md central](<../../AGENTS.md>) antes de alterar este repositório, mesmo aberto sozinho no VS Code. Resolva o link a partir deste arquivo, não do diretório corrente. Se não existir, use `PW_WORKSPACE_ROOT/AGENTS.md` quando a variável estiver definida, ou procure `Programas PW/AGENTS.md` entre ancestrais e seus irmãos. Informe se o catálogo estiver indisponível e continue nas partes independentes.

Este workspace contém a aplicação e as evidências de investigação do cliente Perfect World. A aplicação mantida usa C#/.NET 10, WinForms, Windows x64 e não depende de pacotes NuGet externos. O Conduíte é um caso já estudado; outras funcionalidades exigem suas próprias evidências, conforme o central e a skill `automacao-windows-ghidra`.

## Arquitetura e compilação

Em `dotnet/src/`, `Domain.cs` contém catálogo/estado/planejador; `Reader.cs` valida/lê o cliente; `Native.cs` encapsula APIs Windows; `CalibrationSession.cs` controla Ctrl+A; `MainForm.cs` implementa a UI; `Runner.cs` controla execução/log/cancelamento. Preserve essa divisão e as convenções C# existentes.

Na lista de Processo e conexão, mostrar somente o nick quando disponível, senão `PID <número>`. `CharacterNames.cs` e `Reader.TryReadCharacterName` adaptam a leitura delimitada do RemontarPT ao perfil validado do Conduíte, sem depender da janela do item nem de uma PT. Preservar seleção por PID/horário de criação, nunca pelo nick. A leitura foi confirmada no cliente beta em 14/12/2026; nomes inválidos e leituras inconsistentes usam fallback. Detalhes e limites em `dotnet/README.md`.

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
- O dropdown oferece somente atributos/folhas; o clique no grafo também permite parar em nós intermediários. Preserve a escolha independente do dropdown e a parada `branch_reached` após confirmação do nó, sem conversão nem avanço extra. `Catalog.PathTo` aceita nós alcançáveis em árvores sem alertas; não relaxar validações de topologia. Mudança de árvore limpa a escolha intermediária.

Consulte `docs/USAR_GHIDRA.md` para a configuração e `docs/`/`dotnet/README.md` para o estado atual da aplicação. Se faltar acesso ao Ghidra externo, informe a dependência e o bloqueio; não declare análise feita sem executá-lo.

## Organização e navegação

- Abra `ConduiteDoCosmo.code-workspace` para usar somente este projeto no editor.
- Índice dos relatórios: `docs/README.md`; evolução de versões: `docs/historico/`.
- A aplicação mantida é exclusivamente .NET. O protótipo Python foi removido; seus logs e validações ficam em `evidencias/historico/python/`. Ferramentas Python de investigação/extração são independentes da aplicação e permanecem em `ferramentas/`.
- Cache Python, bin/obj e cache/banco Ghidra não são código-fonte. As exclusões do editor não removem o banco do disco.
- Arquivos de entrada, evidências e logs não devem ser descartados em limpezas de cache.
