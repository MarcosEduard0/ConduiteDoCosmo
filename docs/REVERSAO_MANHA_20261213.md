# Reversão das alterações de 13/12/2026 pela manhã

Escopo: desfazer a implementação de navegação e suas alterações auxiliares, preservando o trabalho anterior não commitado.

O histórico da sessão confirmou: às 10:29 Native.Focus usava BringWindowToTop && SetForegroundWindow; às 10:31 StartRun já continha a mensagem de falha de foco; às 10:32 o desenho do ícone usava VisibleClipBounds. A cópia inicial dos fontes foi feita às 10:40. O foco foi alterado às 10:52 para verificar imediatamente a janela em primeiro plano.

Restaurados: Native.cs a partir da cópia de 10:40; StartRun a partir da leitura de 10:31; cálculo original do ícone; altura de linha 32; textos anteriores das dicas; testes visuais anteriores; versão 0.5.0. Reader, Runner, Program, SelfTests e perfil já haviam sido restaurados. Os arquivos da navegação não fazem parte de src.

Preservados: calibração individual, captura sem exigir foco, tentativa de focar o jogo ao iniciar, correções anteriores de bordas e layout, MainForm.resx e preferências locais. Estes ajustes precedem a implementação desta manhã e diferem do último commit. Não foi aplicado descarte geral do Git.

A mensagem de falha de foco é anterior ao trabalho de hoje e pode voltar a ocorrer caso o Windows recuse o foco. A reversão não representa teste operacional nem correção adicional desse comportamento. Nenhum comando foi enviado ao jogo. Evidências da investigação e logs anteriores preservados.
