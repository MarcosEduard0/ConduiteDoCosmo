# Validação manual pela interface

Evidências: capturas e relatos fornecidos pelo usuário nesta conversa. Os números abaixo foram interpretados manualmente; não representam reconhecimento visual automatizado. As imagens não foram arquivadas localmente.

## Resultado

**Foram observados avanço com consumo, chegada ao alvo e retorno completo à raiz mediante confirmação.** O retorno no nível 91 consumiu um Elixir de Separação de Almas e preservou o contador de exploração.

## Nível 92: sucesso

| Etapa | Caminho observado | Exploração antes → depois |
|---|---|---|
| Primeiro avanço | `1 → 3` | Anterior não capturado → 2706 |
| Segundo avanço | `3 → 9` | 2706 → 2705 |
| Chegada à folha | `9 → 21` | 2705 → 2704 |

O nó 21 aparece iluminado, com PV e cinco quadrados. O usuário relatou que o atributo ficou ativo automaticamente. O caminho completo corresponde ao extraído: **`1 → 3 → 9 → 21`**. Não se infere um valor anterior de inventário ausente das capturas.

## Nível 91: desvio e reset

O nível 91 usa `medal_random1.xml`. O alvo de referência com cinco quadrados é o nó 30, pelo caminho `1 → 3 → 7 → 15 → 30`; o tipo de ataque depende da variante do item, ainda não identificada.

| Etapa | Estado/caminho | Exploração | Separar Almas |
|---|---|---:|---:|
| Referência inicial | Raiz `1` | 2704 | 1092 |
| Primeiro avanço | `1 → 3` | 2703 | — |
| Dois avanços seguintes | `3 → 7 → 14` | 2701 | 1092 |
| Caixa de confirmação | Permanece no ramo do nó `14` | 2701 | 1092 |
| Após confirmar | Retorno à raiz `1` | 2701 | 1091 |

O estado no nó 14 não permite alcançar a folha 30 por avanços na árvore. A identificação desse desvio é consistente com o mapa estático. O contador intermediário após o nó 7 não foi capturado; o consumo de duas unidades é observado no conjunto dos dois avanços relatados.

A caixa de confirmação informa: **“A ação de Separar Almas custa 1 Elixir de Separação de Almas. Deseja continuar?”** e apresenta **Sim (Y)** e **Não (N)**. A captura seguinte mostra a raiz iluminada e as duas saídas de 50% novamente.

Conclusão desse reset: **um Elixir consumido, nenhum recurso adicional de exploração consumido, retorno completo à raiz**.

## Limites da validação

- O resultado comprova o comportamento observado nessas ações da instalação do usuário; não valida toda a implementação do fonte fornecido nem a fórmula efetiva dos bônus.
- O reset ocorreu antes de uma folha no nível 91. Portanto, não comprova a preservação de um atributo já ativado nem que o atributo do nível 92 permaneceu inalterado. A preservação continua apoiada no fonte, sem comparação visual específica após esse reset.
- Não houve teste de reconhecimento automático de nó, fim de animação, caixa de confirmação ou contadores.
- Falta de recursos, cancelamento da confirmação, latência, erro e parada manual da futura aplicação não foram testados.
- A variante exata do Conduíte ainda precisa ser identificada antes de configurar uma aplicação.

## Consequência para a futura arquitetura

A sequência manual demonstrada é: **avançar → observar nó consolidado → detectar desvio → solicitar Separar Almas → conferir confirmação → confirmar → verificar raiz e débito**. O sucesso no nível 92 também demonstra um estado final a ser reconhecido para interromper novos avanços.

O executor ainda não foi desenvolvido. Uma implementação futura terá de reconhecer e conferir cada estado, inclusive o custo anunciado na caixa, sem interpretar um timer vencido como confirmação de sucesso.

Registro estruturado: [validacao_manual.json](../evidencias/observacoes/validacao_manual.json).
Análise estática: [ANALISE_DADOS_E_INTERFACE.md](ANALISE_DADOS_E_INTERFACE.md).
