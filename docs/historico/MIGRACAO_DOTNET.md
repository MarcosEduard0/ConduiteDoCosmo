# Migração C# / .NET — 11/12/2026

O usuário solicitou a migração e indicou o projeto local Perfect World Astrolabio como referência. A inspeção confirmou C#, WinForms e net9.0-windows no Astrolábio. A nova aplicação usa C#, WinForms e .NET 10 x64, com SDK e runtime Desktop já disponíveis nesta máquina.

A API de leitura permanece ReadProcessMemory. C# chama as funções nativas por P/Invoke; isso não altera as responsabilidades do servidor nem os caminhos aleatórios. A troca melhora a organização do aplicativo Windows e entrega executável próprio, sem depender de Python ou Tesseract.

Foram portados catálogo/grafo, resolução de ponteiros por RVA, validação de seções PE/código, inventário, planejador, orçamento, espera de estabilidade, timeout, cancelamento F9, entrada normal por SendInput, reset com Y e log. SafeProcessHandle gerencia o handle de leitura; SIZE_T e endereços usam tamanho nativo de 64 bits. O projeto do Astrolábio foi somente consultado; nenhum offset, licença ou mecanismo específico dele foi transferido.

A tela exibe os limites de consumo antes de iniciar. Os atalhos preenchem teste de um avanço ou até 20 tentativas (máximo 80 Panaceias, 19 Elixires, 600 segundos); só INICIAR arma a execução. O padrão continua um avanço e zero resets.

Validação: build Release com zero erros e zero avisos; 120 verificações passaram, incluindo 81 casos comparados ao Python, leitura simulada e ABI de INPUT x64. Na leitura real autorizada, o cliente informou item 64111, nível 91, árvore 6387, nó atual 2, ativo 31, 2680 Panaceias e 1080 Elixires. A seleção local do alvo 30 exibiu caminho 1 → 3 → 7 → 15 → 30 e 16 folhas. Nenhum comando foi enviado ao jogo pela implementação C# nos testes.

Os quatro resets com Y do log Python 20261211_214551_020686 foram bem-sucedidos, com débito total de quatro Elixires. Esse resultado pertence à implementação anterior e não valida operacionalmente a versão C#. O aplicativo C# ainda deve ser testado com consumo limitado. Conversão de Alma permanece manual quando há substituição; itens especiais e árvores com alertas continuam bloqueados. O reset com Y não reconhece o texto/presença do popup.

Aplicativo e instruções: [dotnet/README.md](../../dotnet/README.md). Evidências: [dotnet/validacao](../../dotnet/validacao). Posteriormente, a aplicação Python foi removida a pedido do usuário; logs e validações foram preservados em `evidencias/historico/python/`, na raiz do workspace.
