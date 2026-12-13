# Conduíte .NET 0.5.3 — confirmação Y em segundo plano

Entregue em 13/12/2026. A confirmação real foi observada às 12:10, horário de Brasília. Distribuição em `dotnet/aplicativo/`; build Debug atualizado para uso pelo Visual Studio.

## Resultado real

**O Y pela fila de teclado confirmou a pergunta de Separar Almas com o VS Code em primeiro plano.** O usuário também confirmou que a pergunta desapareceu.

| Campo | Antes | Depois |
| --- | --- | --- |
| Nível / árvore | 73 / 6411 | 73 / 6411 |
| Nó atual | 10 | 1 |
| Panaceias | 1.869 | 1.869 |
| Elixires | 539 | 538 |
| Atributo ativado | 0 | 0 |
| Foreground | VS Code, PID 23440, HWND 9572838 | O mesmo |
| Cursor | (1621, 789) | (1621, 789) |

O teste autorizado foi limitado a **um Y e até um Elixir**, na pergunta já aberta. Não houve clique para abrir outro reset, avanço ou sequência automática. A ferramenta chamou o `Native.PressY` da DLL Release de produção; a DLL publicada tem o mesmo SHA-256: `57cb91258d0c5629ed96407878ee978ee7f4211fe1e2e6a2086dbe0358896394`.

Evidências: [antes](../evidencias/cliente/confirmacao_y_real_v2_20261213/before.json), [eventos](../evidencias/cliente/confirmacao_y_real_v2_20261213/eventos.jsonl), [depois](../evidencias/cliente/confirmacao_y_real_v2_20261213/after.json) e [validação](../evidencias/cliente/confirmacao_y_real_v2_20261213/validacao.json). A [captura anterior com a pergunta aberta](../evidencias/cliente/confirmacao_y_inspecao_v3_20261213/before.png) confirma visualmente a operação e o custo de um Elixir.

## Diagnóstico e correção

O log Debug `20261213_115657_674815` mostrou que a 0.5.2 enviou DOWN/UP de Y por `SendMessageTimeoutW` às 11:57:13. O Windows aceitou ambas as mensagens, mas o estado permaneceu no nó 10 e os Elixires em 539 até o timeout. O log não reconhecia a presença da pergunta; portanto, sozinho, não distingue mensagem ignorada de pergunta ausente.

O transporte síncrono de teclado não percorre a mesma rota de uma mensagem colocada na fila da thread. A investigação confirmou `PeekMessageW → filtragem → TranslateMessage → DispatchMessageW` em `FUN_14095a630`, VA `0x14095a630`, RVA `0x95a630`, no banco Ghidra da versão preservada. O [contrato de TranslateMessage](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-translatemessage) descreve a geração de caracteres a partir de mensagens de teclado retiradas da fila; [PostMessageW](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-postmessagew) coloca a mensagem nessa fila sem aguardar seu processamento.

A 0.5.3 mantém os cliques comprovados por `SendMessageTimeoutW` e troca **somente o transporte de Y** por `PostMessageW`, uma sequência de `WM_KEYDOWN`/`WM_KEYUP` para o mesmo HWND. Preserva scan code, flags, cancelamento e liberação do pressionamento. Não acrescenta um segundo `WM_CHAR`, reenvio ou alternativa de entrada global.

O log agora distingue `transport=post_message`, `result=null` e aceitação na fila. Essa aceitação não confirma a operação: somente o retorno à raiz com débito reconciliado encerra a pendência. O evento inicial inclui `keyboard_mode=posted_messages`.

O teste real comprova a nova rota na instalação em uso. A análise estática não reconstruiu integralmente todo o handler do atalho; a passagem pela fila foi comprovada no ensaio, e o efeito no jogo foi comprovado pela leitura e pelo relato do usuário.

## Investigação e ensaios

- Ghidra executado em modo somente leitura, sem reanálise, criação de funções ou alteração do executável. Identidade preservada: x64, base `0x140000000`, SHA-256 `1d94b83f312f6c32386e0006d183534d3a687bdc80734d1513c15fef639cd795`.
- Exportações em `evidencias/cliente/confirmacao_teclado_20261213`, `confirmacao_janelas_20261213` e `confirmacao_dialogo_20261213`.
- A RTTI de `CDlgMessageBox` levou ao TypeDescriptor `0x141b6bc80`, COL `0x1416caa60` e vtable `0x141498fd8`. Métodos sem função existente foram registrados como não resolvidos. As leituras adicionais em `confirmacao_assembly_20261213` e `confirmacao_eventos_20261213` usam pseudo-desmontagem somente leitura; faixas sem unwind são rotuladas como janelas de bytes, não limites de função.
- **1.560 verificações** existentes do planejador, leitor e calibração aprovadas no artefato publicado.
- **35 verificações de entrada** aprovadas contra janela própria: o controle negativo reproduz a rota antiga sem passagem pela fila nem caractere traduzido; o novo Y atravessa a fila e gera exatamente um caractere. O reset simulado agora depende desse caractere, além de testar cancelamento, timeout, identidade e reconciliação.
- Release e Debug compilados sem erros/avisos; publicação com hash idêntico à DLL usada no teste real.

Preparações bloqueadas também foram preservadas. O jogo esteve minimizado em duas inspeções; em outra preparação, estava em foreground. Nenhuma dessas etapas enviou Y. O usuário abriu a pergunta correta, restaurou o jogo e voltou ao editor antes do único envio real.

## Uso e limites

Feche a versão anterior e reabra `dotnet/iniciar.bat` ou o executável da distribuição. Confira **0.5.3** no título. Quem executa pelo Visual Studio deve iniciar novamente o Debug atualizado. Calibre cada botão por Ctrl+A; depois de INICIAR pode usar o editor, mantendo o jogo aberto e sem minimizar. F9 interrompe.

Permanecem: uma operação pendente, timeout de 15 segundos por ação sem repetição, confirmação por estado/consumo, execução até alvo ou esgotamento, conversão manual e ausência de reconhecimento da pergunta. O teste real desta entrega confirmou apenas o Y na pergunta já aberta; não iniciou uma nova sequência automática completa. O atributo ativado era zero; este teste não amplia a evidência de preservação de atributos não zero.

Inventário e resultados da entrega: `dotnet/validacao/0.5.3/`. Os fontes de leitura, catálogo/planejador, calibração e desenho permaneceram preservados.
