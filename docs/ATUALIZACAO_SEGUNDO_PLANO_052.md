# Conduíte .NET 0.5.2 — entrada em segundo plano

Esta entrega foi substituída pela [0.5.3, com correção do Y](CORRECAO_Y_053.md). As validações e pendências abaixo descrevem a etapa 0.5.2.

Entregue em 13/12/2026, horário de Brasília. Executável atualizado em `dotnet/aplicativo/ConduiteDoCosmo.exe`; builds Release e Debug atualizados.

## Problema corrigido

O teste real de clique em segundo plano havia sido executado por uma ferramenta isolada. A distribuição 0.5.0 continuava usando SendInput e exigindo foreground. O log Debug de 11:46:46 confirmou a interrupção por perda de foco, com avanço pendente. Portanto, aquele teste não havia atualizado o aplicativo que o usuário abriu.

A versão 0.5.2 integra o envio direcionado ao aplicativo: trocar para o editor ou cobrir o jogo deixa de ser condição de parada. O jogo precisa permanecer aberto e não minimizado.

## Alteração

- `Native.cs`: cliques por `WM_LBUTTONDOWN`/`WM_LBUTTONUP` e Y por `WM_KEYDOWN`/`WM_KEYUP`, direcionados ao HWND por `SendMessageTimeoutW`. Não move o cursor, toma foco ou usa SendInput. O scan code de Y considera o layout da thread destinatária.
- A execução mantém PID, thread, HWND e tamanho vinculados; rejeita janela substituída, oculta, minimizada ou redimensionada. A captura inclui o HWND na calibração.
- Cada mensagem tem prazo de um segundo. Falha/timeout encerra sem repetir a operação; `LRESULT=0` não é confundido com falha de transporte. Um pressionamento aceito recebe sua liberação uma única vez, inclusive se houver cancelamento ou falha do log entre o par.
- `MainForm.StartRun`: valida a janela e as calibrações em lugar de exigir ativação do jogo. Mantém a seleção e o fluxo existentes.
- `Runner.cs`: valida a janela a cada ciclo em lugar do foreground; registra `input_mode=window_messages`, destinatário e retorno de cada mensagem. Recebe a função de leitura para permitir ensaio integrado sem memória do jogo.
- Reset mantém clique → 0,8 segundo → releitura → Y → reconciliação de raiz, débito de um Elixir e atributo preservado. Não reconhece o texto ou a presença da pergunta.
- Sem navegação entre níveis, mudanças de grafo/tema, probabilidades ou limites totais. F9, timeout por ação, uma operação pendente e parada por alvo/esgotamento continuam presentes.

O contrato de [SendMessageTimeoutW](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-sendmessagetimeoutw), o mapeamento por [MapVirtualKeyExW](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-mapvirtualkeyexw) e os bits de [WM_KEYUP](https://learn.microsoft.com/en-us/windows/win32/inputdev/wm-keyup) foram conferidos na documentação Microsoft. Isso estabelece a forma da entrada, mas não substitui teste operacional do controle específico.

## Validação

- Release, Debug e publicação concluídos com zero erros/avisos.
- **1.560 verificações** existentes do planejador, leitura simulada, calibração, recursos, paridade e execução longa aprovadas no artefato publicado. As duas verificações antigas exclusivas da ABI/estrutura SendInput foram retiradas com esse mecanismo.
- **30 verificações de entrada** aprovadas usando o `Native` e o `Runner` de produção contra uma janela inofensiva do próprio processo: clique e Y sem foreground; coordenadas e flags; cancelamento antes/durante o par; liberação mesmo com falha de log; rejeição de janela/calibração/tamanho divergente; timeout sem repetição; reset completo simulado, confirmação da operação pendente e parada ao esgotar Elixir.
- Interface publicada validada em três tamanhos, mantendo o comportamento de alvo, árvore indisponível e calibração. Leitura real do cliente via DLL publicada aprovada, sem comandos ao jogo.
- DLL publicada com hash idêntico ao build Release usado no ensaio de entrada. Manifesto atualizado, preservando logs e evidências anteriores.

O primeiro build do novo ensaio precisou de ajuste em membros da janela de teste devido ao analisador WinForms; a primeira execução válida do ensaio (`entrada_v2`) foi bloqueada porque a janela sem entrada na barra de tarefas não era encontrada como janela principal. O ensaio foi corrigido para usar uma janela própria identificável e aprovado em `entrada_v3`. Essas correções ficaram restritas ao ensaio.

## Limites operacionais

O clique real de Exploração em segundo plano já havia sido [confirmado no jogo](TESTE_SEGUNDO_PLANO.md), com um avanço e uma Panaceia debitada. Na entrega 0.5.2, **não foram enviados novos comandos ao jogo**. O Y e o reset em segundo plano foram implementados e ensaiados, mas continuam sem confirmação operacional no jogo. Se o cliente ignorar o Y, a execução encerrará por timeout de ação incerta, sem reenviar nem usar entrada global como alternativa.

Minimização e ocultação não foram habilitadas. Uma ação recebida antes de F9 pode concluir; a parada bloqueia os próximos comandos e o usuário deve conferir eventual pergunta pendente.

## Abrir a versão atualizada

Feche a versão anterior e abra `dotnet/iniciar.bat` ou `dotnet/aplicativo/ConduiteDoCosmo.exe`. O título mostra **0.5.2**. Quem executa pelo Visual Studio também precisa encerrar a sessão anterior e iniciar novamente o build Debug atualizado.

Conecte, grave cada coordenada por Ctrl+A e escolha o alvo. Depois de INICIAR, pode voltar ao editor; mantenha o jogo aberto, sem minimizar. F9 interrompe.

Evidências: `dotnet/validacao/0.5.2/`, incluindo resultado e log do reset simulado, leitura real, capturas da interface, self-test e inventário da entrega. Para repetir o ensaio sem gasto, com pasta de saída ainda inexistente:

```powershell
dotnet dotnet/aplicativo/ConduiteDoCosmo.dll --input-test dotnet/validacao/0.5.2/nova_entrada
```
