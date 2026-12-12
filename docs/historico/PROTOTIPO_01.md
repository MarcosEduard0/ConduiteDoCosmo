# Protótipo 0.2

Aplicação Windows em Python. Estado por leitura de memória; ações pelos controles normais da interface. Esta versão foi removida a pedido do usuário. Consulte [as instruções históricas](PYTHON_README.md); a aplicação mantida é [a versão .NET](../../dotnet/README.md).

## Diagnóstico dos logs de 11/12/2026

| Execução | Nó | Panaceias | Elixires | Encerramento |
|---|---|---|---|---|
| 212934_480663 | 1 → 3 | 2700 → 2699 | 1090 | Limite de um avanço |
| 212956_755981 | 3 → 7 | 2699 → 2698 | 1090 | Limite de um avanço |

Não houve evento de erro nessas duas execuções. A versão anterior registrava `success=false` quando o objetivo não era atingido, inclusive nas paradas por limite; isso não significava exceção. A nova versão acrescenta `outcome=limit` e uma mensagem explícita de parada normal com o nó atual. Os limites iniciais permanecem iguais.

## Confirmação do reset

Por escolha do usuário, Tesseract e calibração de Sim foram removidos. O aplicativo clica em Separar Almas, aguarda 0,8 segundo, confere foco/estado e envia Y uma vez por SendInput. O log registra `confirmation_key_sent`, não uma confirmação de sucesso. O sucesso da operação exige leitura posterior da raiz e do débito de um Elixir, sem consumo de Panaceia ou mudança de atributo ativado.

O texto e a presença da pergunta não são reconhecidos nesta versão. Atraso na abertura pode fazer o Y não confirmar; timeout encerra sem repetir a operação. O ciclo real com Y ainda precisa de teste no jogo. Não foram enviados cliques nem teclas ao jogo durante a validação desta atualização.

## Validação

30 testes automatizados passaram: leitura simulada, planejamento, limites, sequência clique/Y, ausência de Y em avanço ou estado alterado, foco, interrupção, entrada parcial e ausência de reenvio. O tamanho da estrutura INPUT é conferido no Windows x64 (40 bytes).

A leitura anterior ao vivo encontrou item 64111, nível 91, árvore 6387. A base real é descoberta dinamicamente; 0x140000000 não é ponteiro do item. O handle solicita somente consulta/leitura. Sem escrita de memória, chamada remota ou envio de pacotes. Conversão de Alma permanece manual.

Histórico de testes manuais: [VALIDACAO_MANUAL.md](../VALIDACAO_MANUAL.md).
