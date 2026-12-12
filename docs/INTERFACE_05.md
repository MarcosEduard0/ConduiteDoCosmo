# Interface .NET 0.5

## Estrutura examinada

A aplicação utiliza WinForms em C#/.NET 10 x64. MainForm.cs reunia construção dos controles e integração com Reader, Planner, Runner e CalibrationSession; o grafo era desenhado com GDI+ na própria MainForm.cs. A reformulação mantém WinForms e separa componentes visuais, sem novas dependências de pacote.

## Arquivos e alterações

| Arquivo | Alteração |
|---|---|
| MainForm.cs | Layout de duas colunas, painéis, legenda, log colorido, status, atividade e seleção máxima inicial |
| VisualTheme.cs | Paleta, cards arredondados, botões, dropdown, indicador indeterminado e escolha padrão da folha |
| GraphPanel.cs | Desenho separado, fundo.png, encaixe dos nós e destaque do caminho percorrido |
| Runner.cs | Callback de apresentação dos contadores e resultado; decisões/comandos preservados |
| SelfTests.cs | Verificação da seleção máxima no catálogo |
| ConduiteDoCosmo.csproj | Versão 0.5.0 e incorporação da imagem como recurso |

Reader.cs, Native.cs, Domain.cs, CalibrationSession.cs e os JSON de perfil/catálogo/interface foram conferidos por hash e permanecem iguais à distribuição anterior. Não houve alteração de endereços, leitura, decisões do planejador, custos, reset, calibração, Ctrl+A ou F9.

## Comportamento visual

O fundo usa a imagem fornecida em dotnet/src/assets/fundo.png, incorporada ao executável e escurecida apenas no desenho. O arquivo original da imagem não foi editado. O grafo conserva IDs, arestas e coordenadas relativas dos layouts existentes; apenas escala uniforme e margens de enquadramento respondem ao tamanho do painel. Não há zoom.

Azul indica nó disponível, amarelo o atual, verde o atributo ativado e laranja o desejado. Anéis distinguem estados coincidentes. Linha dourada representa o caminho configurado da raiz ao nó atual; o caminho necessário para o alvo é apresentado em texto, não como progresso percorrido.

A folha de maior valor disponível é selecionada ao abrir/trocar nível ou recuperar a árvore. Nos níveis 91 e 92 do item 64111 são os nós 30 e 21, respectivamente, ambos de valor 5. Níveis que usam outra escala selecionam seu maior valor real; em empate, menor ID. A seleção manual continua funcionando no mapa e dropdown e não é sobrescrita pelos polls do mesmo nível. Isso não inicia uma execução.

A execução mostra atividade indeterminada e contadores reais. Sucesso verde exige atributo alvo ativado, conforme o planejador. Chegar à folha com conversão pendente continua mostrando orientação manual, sem declarar sucesso. Não foram criados pausa, reset manual, modos ou percentuais de progresso.

O log visual destaca horário e tipos conhecidos, rola automaticamente e aceita linhas longas com rolagem horizontal. O JSONL de execução permanece no mesmo local. O aviso central e a limpeza da árvore indisponível da versão 0.4.1 foram preservados. Em janelas menores, os painéis da coluna direita permitem rolagem vertical.

## Validação

Build Release concluído. 1562 verificações passaram, incluindo seleção máxima em todas as árvores válidas e as regressões existentes. Teste da UI em 1180×850, 1440×950 e 1600×1000 conferiu ausência de cortes nos nós/controles de conexão, seleção inicial, escolha manual preservada, troca de nível, fechamento e recuperação da árvore. Nenhum comando ou gasto no jogo foi realizado.

Capturas e resultado estruturado: [dotnet/validacao/0.5](../dotnet/validacao/0.5). Prévia: [1440×950](../dotnet/validacao/0.5/interface_1440x950.png).
