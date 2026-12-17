# Correção 0.7.1 — Separar Almas e foco inicial

## Diagnóstico da execução real

O log `dotnet/aplicativo/logs/20261217_183601_807912/eventos.jsonl`, versão 0.7.0, registra no nível 2 uma Exploração confirmada (nó 1→5, Panaceias 9945→9944), seguida de um único clique em Btn_Clear. A execução encerrou com `Pergunta inesperada no jogo; nenhuma confirmação enviada.` Não houve mensagem de teclado nem débito do reset nessa execução.

A pergunta ficou aberta. A consulta somente leitura confirmou callback de reset B+0x14350e0, slot 55, nível 2 e modo 0, todos compatíveis com o item selecionado. O problema era o tipo do diálogo: a instância real é **CDlgBase**, vtable B+0x142e4e8, nome `MsgBox_304977168`; a 0.7.0 aceitava somente **CDlgMessageBox**, B+0x1498fd8.

As duas classes existem no binário preservado, mas não representam a mesma instância. Conferência estática da RTTI no PE:

| Vtable RVA | COL RVA | TypeDescriptor RVA | Nome RTTI |
| --- | --- | --- | --- |
| 0x142e4e8 | 0x16ad038 | 0x1b59820 | .?AVCDlgBase@@ |
| 0x1498fd8 | 0x16caa60 | 0x1b6bc80 | .?AVCDlgMessageBox@@ |

O código mantém a compatibilidade com CDlgMessageBox e aceita o template CDlgBase apenas com nome MsgBox_. Continua exigindo callback correto, slot, nível e parâmetro de reset/conversão; uma janela genérica ou pergunta de outra operação é rejeitada. Não foram adicionados Y cego, retry ou confirmação de qualquer popup.

## Teste autorizado pelo usuário

O usuário autorizou usar a pergunta já aberta para testar Y. Foi executada uma única confirmação pelo mesmo `Progression.ConfirmQuestion`/`Native.PressY` usado na produção, sem Btn_Clear adicional, sem início de busca, sem foco solicitado e sem reenvio.

| Campo | Antes | Depois |
| --- | --- | --- |
| Nó atual | 5 | 1 |
| Elixires | 748 | 747 |
| Panaceias | 9944 | 9944 |
| Atributo ativo | 29 | 29 |
| Nível / árvore | 2 / 6398 | 2 / 6398 |

Foram registradas exatamente duas mensagens PostMessageW, WM_KEYDOWN/WM_KEYUP de Y, e posterior reconciliação do estado pelo Planner. A pergunta deixou de estar visível. Foreground permaneceu no HWND do jogo nesse teste; portanto, ele comprova a confirmação real com o jogo em primeiro plano. O transporte em segundo plano continua sendo exercitado no ensaio com janela própria e possui evidência histórica na versão 0.5.3; não foi gasto outro Elixir para repeti-lo em segundo plano nesta entrega.

Evidência real preservada em `evidencias/cliente/confirmacao_reset_071_20261217/`, incluindo estado anterior/posterior e limite de uma confirmação. `--confirm-open-reset-once` é um auxiliar operacional explícito, não faz parte dos checks de rotina, não inicia Runner e recusa reutilizar a mesma saída. Não repetir o teste concluído automaticamente.

## Foco apenas ao iniciar

Nos dois modos, Runner valida a janela selecionada e solicita SetForegroundWindow uma única vez antes da contagem inicial de três segundos. O evento `initial_focus` informa se o Windows concedeu o foco e registra `required=false`. A recusa não impede o envio direcionado em segundo plano. Nenhuma ação posterior solicita ou exige foreground; o usuário pode mudar para outra janela durante a execução.

Continuam a validação de PID/HWND/thread/tamanho, F9, cancelamento e a exigência de manter o jogo visível e não minimizado. Não há uso de entrada global, movimento de cursor, AttachThreadInput ou tentativa contínua de recuperar o foco.

## Verificações

Foram acrescentadas regressões para o template real CDlgBase/MsgBox_, rejeição de outros nomes/tipos, callback incompatível, foco solicitado uma única vez e continuidade quando o foco não é concedido. Build Release e self-test não acionam o jogo. Os resultados finais, testes de interface, ensaio de entrada e correspondência do executável publicado estão em `dotnet/validacao/0.7.1/`.

Resultado: Release e Debug sem avisos/erros; **12.169 verificações simuladas**, teste de interface em três tamanhos, smoke da leitura real da árvore e **35 verificações de entrada na janela própria** aprovados. A primeira execução do ensaio de entrada falhou na comparação física da posição do cursor; foi preservada em `entrada/`. A repetição com os mesmos binários passou em `entrada_repeticao/`, sem alterar o transporte nem relaxar essa asserção. Nenhuma dessas duas execuções enviou entrada ao jogo.

O executável local `dotnet/aplicativo/ConduiteDoCosmo.exe` foi atualizado para 0.7.1, preservando logs. O conteúdo da DLL Release testada foi localizado byte a byte no bundle publicado; hashes e resultado consolidado em `dotnet/validacao/0.7.1/resultado.json`. Fechar a versão anterior e reabrir o executável é necessário para usar a correção.
