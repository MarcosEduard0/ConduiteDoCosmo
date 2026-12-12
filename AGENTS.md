# Instruções do projeto

Este workspace contém a aplicação e as evidências de investigação do cliente Perfect World. Para investigar qualquer funcionalidade do executável, use a skill global `$automacao-windows-ghidra`. O Conduíte é um caso já estudado; não assuma que outras funcionalidades usam os mesmos objetos, offsets ou regras.

## Ghidra e caminhos

A configuração local está em `ferramentas/ghidra.psd1`. Leia esse arquivo para descobrir Ghidra, JDK, skill, binário e projeto. Não é necessário abrir o workspace do código-fonte do Ghidra.

- Binário preservado: `entradas/binarios/elementclient_64.exe`.
- Inventário/hash: `entradas/binarios/elementclient_64.inventory.json`.
- Projeto analisado: `investigacao/ghidra/ConduitStatic.gpr`, acompanhado da pasta `ConduitStatic.rep`.
- Exportações: `evidencias/cliente/<nome-da-investigacao>/`.
- Relatórios: `docs/`.
- Aplicação C#: `dotnet/src/ConduiteDoCosmo.sln`; distribuição em `dotnet/aplicativo/`.
- Skill: `C:\Users\Marcos Eduardo\.codex\skills\automacao-windows-ghidra\SKILL.md`.

O nome histórico ConduitStatic não limita o banco ao Conduíte: ele contém a análise do executável completo. Reutilize-o para investigar outras funções da mesma versão. A pasta `.rep` faz parte do projeto e não deve ser separada do `.gpr`.

## Comandos

No terminal, na raiz deste workspace:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Verificar

powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Exportar -Alvos investigacao/ghidra/alvos-exemplo.txt -NomeSaida consulta
```

O segundo comando exige nome de saída ainda não utilizado. Os alvos de exemplo são âncoras comprovadas do caso anterior, não uma lista de funções universal. Para outra tarefa, encontre suas próprias strings/xrefs/funções no banco e registre os novos alvos num arquivo separado. O script usa exportação somente leitura, sem reanalisar o binário inteiro. Para examinar graficamente: `-Modo Abrir`.

## Regras de trabalho

- Identifique arquitetura, hash e versão antes de reutilizar evidências ou offsets. Preserve binário, dados e projeto original; não faça patches no executável.
- Use Ghidra efetivamente quando solicitado. Registre funções, VA/RVA, estruturas e referências exportadas; separe comprovado estático, observado, hipótese e não determinado.
- Não execute dois analisadores sobre o mesmo projeto. Não apague arquivos de lock para forçar abertura. Feche o projeto na GUI antes de exportar via headless.
- Nas exportações headless, não crie funções em endereços arbitrários. Alterações de análise/tipos devem ser justificadas e feitas no projeto de trabalho.
- Não assuma que o cliente escolhe probabilidades/resultados. Rastreie requisição, resposta e aplicação do estado; fonte de outra versão não prova comportamento em produção.
- Observe a etapa pedida. Investigação ou teste de leitura não autoriza clicar, confirmar gasto ou iniciar tentativas no jogo.
- Para a abordagem desta aplicação: processo aberto por consulta/leitura; ações pelos controles normais da interface. Sem escrita de memória, injeção, fabricação de pacotes ou contorno de proteção.
- Preserve logs e arquivos anteriores. Testes simulados, leitura real, calibração física e ações com consumo são validações distintas.
- Na aplicação Conduíte 0.4, o usuário escolheu execução até alvo ou esgotamento de Panaceia/Elixir, sem teto total; Ctrl+A calibra e F9 interrompe. Não reintroduza limites nem altere essas escolhas silenciosamente. Isso não define o fluxo de outras funcionalidades.

Consulte `docs/USAR_GHIDRA.md` para a configuração e `docs/`/`dotnet/README.md` para o estado atual da aplicação. Se faltar acesso ao Ghidra externo, informe a dependência e o bloqueio; não declare análise feita sem executá-lo.

## Organização e navegação

- Abra `ConduiteDoCosmo.code-workspace` para usar somente este projeto no editor.
- Índice dos relatórios: `docs/README.md`; evolução de versões: `docs/historico/`.
- A aplicação mantida é exclusivamente .NET. O protótipo Python foi removido; seus logs e validações ficam em `evidencias/historico/python/`. Ferramentas Python de investigação/extração são independentes da aplicação e permanecem em `ferramentas/`.
- Cache Python, bin/obj e cache/banco Ghidra não são código-fonte. As exclusões do editor não removem o banco do disco.
- Arquivos de entrada, evidências e logs não devem ser descartados em limpezas de cache.
