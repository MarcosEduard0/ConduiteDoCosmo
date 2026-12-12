# Conduíte do Cosmo — dados e interface recuperados

Análise de 11/12/2026, a partir dos arquivos adicionados em `ConduiteDoCosmo/entradas`. Este documento complementa e corrige, quando indicado, a investigação anterior do cliente e do fonte do servidor.

## Resultado

**O `elements.data` foi lido com sucesso nas listas necessárias ao Conduíte. O editor antigo não é necessário para essa extração.** Foram recuperados registros de árvore, conexões, probabilidades base, atributos, nomes de materiais e os vínculos com os XML.

Para a tela do nível **92** apresentada inicialmente:

- Há **36 nós**, **35 arestas** e **20 folhas**.
- A raiz tem ID **1** e saídas para **2, 3, 4, 5 e 6**, com probabilidade base de 20% cada.
- Os dois níveis seguintes usam 50% em cada bifurcação.
- O layout corresponde a **`medal_random7.xml` / `Win_MedalRandom7`**.
- O nó **21** é a folha de **PV com cinco quadrados**, pelo caminho **`1 → 3 → 9 → 21`**, nas três variantes desse nível.
- A probabilidade **nominal** de cada folha, sem bônus, é `0,20 × 0,50 × 0,50 = 0,05`, ou **5% por percurso completo**. Isso descreve os pesos do arquivo, não uma distribuição efetiva medida no servidor.

Os mapas são estáticos, de investigação; não executam cliques nem se conectam ao jogo.

## Arquivos para consulta

| Arquivo | Conteúdo |
|---|---|
| [Mapa do Medidor, nível 92](../evidencias/dados_extraidos/mapa_nivel92_62847.svg) | Grafo com IDs, atributos e quadrados de qualidade |
| [Mapa da Medida, nível 92](../evidencias/dados_extraidos/mapa_nivel92_64110.svg) | Variante correspondente à configuração de armadura pesada |
| [Mapa do Peso, nível 92](../evidencias/dados_extraidos/mapa_nivel92_64111.svg) | Variante correspondente à configuração de armadura de tecido |
| [alvos_nivel92.csv](../evidencias/dados_extraidos/alvos_nivel92.csv) | 60 folhas: 20 por variante, caminhos, qualidade e coordenadas relativas |
| [nivel92.json](../evidencias/dados_extraidos/nivel92.json) | Mesmos alvos em formato estruturado |
| [conduite_extraido.json](../evidencias/dados_extraidos/conduite_extraido.json) | Configurações, árvores, materiais, registros de addon e diagnósticos |
| [interface_extraida.json](../evidencias/dados_extraidos/interface_extraida.json) | Controles, textos, coordenadas, codificações e recursos referenciados |
| [resumo_extracao.json](../evidencias/dados_extraidos/resumo_extracao.json) | Contagens e limitações da extração |
| [mppc_verificacao.json](../evidencias/dados_extraidos/mppc_verificacao.json) | Comparação com a implementação C++ do descompressor |
| [integridade.json](../evidencias/dados_extraidos/integridade.json) | Hashes das entradas e dos artefatos publicados |

## 1. Identificação da entrada e método

`elements.data`:

- Tamanho: **25.419.268 bytes**.
- Versão do cabeçalho: **`0x3000025c`**.
- SHA-256: **`641a07df6529a57cf31faf2cc9fa312ee8d4c6a53ad3a614f7c358d63f82f010`**.
- Primeira lista após os metadados: offset decimal **1.594.364**.

Essa versão não está entre `0x30000270` e `0x30000276`, aceitas pelo carregador do fonte fornecido. **Não foi alterado o carregador para aceitar a versão à força.** Foi criado um extrator independente somente de leitura, usando o enquadramento das listas e a gramática MPPC do fonte como referências, com validação dos registros efetivamente recuperados.

O extrator percorreu **331 listas** até o final das listas CampToken. Os nomes dos arrays intermediários foram usados inicialmente como candidatos de posição; a interpretação das listas relevantes foi conferida por tamanho descomprimido, ID interno, nomes, referências cruzadas e topologia. As demais listas não foram integralmente interpretadas.

O prefixo percorrido termina no offset **20.819.453**. Os **4.599.815 bytes restantes não foram analisados**. Portanto, o resultado comprova a extração do recorte necessário, e não a leitura integral de todos os sistemas existentes nesse `.data`.

Registros recuperados:

| Lista | Quantidade | Tamanho de cada registro descomprimido |
|---|---:|---:|
| `CAMP_TOKEN_CONFIG` | 3 | 2116 bytes |
| `CAMP_TOKEN_TREE_CONFIG` | 286 | 3140 bytes |
| `CAMP_TOKEN_ESSENCE` | 3 | 356 bytes |
| `CAMP_TOKEN_UPGRADE_ESSENCE` | 4 | 348 bytes |
| `CAMP_TOKEN_ROLLBACK_ESSENCE` | 6 | 348 bytes |
| `CAMP_TOKEN_PROB_ADJUST_ESSENCE` | 7 | 348 bytes |
| Addons referenciados pelas árvores | 62 | 84 bytes |

Os registros brutos descomprimidos estão em `evidencias/dados_extraidos/registros/`. Seus IDs internos e tamanhos foram verificados. As três configurações têm 100 entradas de nível e referenciam, em conjunto, **283 árvores distintas**. A lista também contém registros de teste/não referenciados.

### Verificação independente da descompressão

Além dos testes do extrator Python, foi compilado um pequeno verificador que chama **a implementação C++ MPPC fornecida no fonte**, sem iniciar o servidor. Para cada registro, ele recebeu os mesmos bytes comprimidos e comparou sua saída com os bytes produzidos pelo extrator.

Resultado: **371 registros idênticos byte a byte** — os 309 registros CampToken e os 62 addons selecionados. O verificador também conferiu comprimento e retorno do descompressor.

Oito testes automatizados passaram, incluindo literais, três classes de distância MPPC, cópia com sobreposição, entrada truncada, limite de saída, blocos MPPC2, inconsistências de listas e preservação dos XML durante normalização em memória. Os registros reais extraídos utilizam o caminho MPPC de registros menores que 8192 bytes; o caso MPPC2 foi coberto por teste sintético.

## 2. Ligação entre item, nível, árvore e interface

| Item no `.data` | Configuração | Árvore do nível 92 | Layout |
|---|---:|---:|---|
| `62847` — Conduíte do Cosmo: Medidor | `6142` — Padrão de Armadura Leve | `6193` | `medal_random7.xml` |
| `64110` — Conduíte do Cosmo: Medida | `6287` — Padrão de Armadura Pesada | `6317` | `medal_random7.xml` |
| `64111` — Conduíte do Cosmo: Peso | `6286` — Padrão de Armadura de Tecido | `6407` | `medal_random7.xml` |

Os nomes da tabela são os existentes nos registros. As três árvores do nível 92 têm o mesmo desenho e a mesma sequência de IDs, mas alguns addons são específicos da variante. É necessário identificar o item usado pelo jogador; a imagem sozinha não resolve essa escolha.

O vínculo com o XML foi conferido pelo conjunto completo de IDs `Img_1..36`, `Point_1..36`, `Lvl_1..36` e pelas 35 conexões da árvore. Outras configurações usam esse layout, mas isso não identifica o nível por si só. Correção: o nível 91 usa `medal_random1.xml`, com árvores `6173`, `6297` e `6387` nas três variantes e duas saídas de 50% na raiz. A associação anterior dos níveis 90/91 ao layout 7 foi inferida incorretamente a partir dos IDs de registros; a seleção correta deve seguir `CAMP_TOKEN_CONFIG.level`.

O extrator também sugere layouts por correspondência exata do conjunto de IDs para outras árvores. **Ausência de correspondência exata não significa erro de extração:** algumas configurações usam somente parte dos pontos de um layout. Não foi resolvido o seletor de layout de todos os níveis.

## 3. Exemplo concreto: PV de cinco quadrados

Nas três variantes do nível 92:

```text
Raiz 1
  └─ 3       probabilidade nominal 20%
      └─ 9   probabilidade nominal 50%
          └─ 21 — PV, cinco quadrados; probabilidade nominal 50%
```

O addon é `3661` no Medidor, `3662` na Medida e `3660` no Peso. Seus nomes e parâmetros foram recuperados da lista de addons. O `addon_level` do nó 21 é **5**.

Regra de alcance para esse alvo, depois de reconhecer um estado estável:

| Nó atual | Alvo 21 continua alcançável? |
|---|---|
| `1`, `3`, `9` | Sim |
| `21` | Alcançado; conferir se é o atributo ativado |
| Outro nó | Não, nessa árvore |

Isso não antecipa o sorteio seguinte. Apenas identifica se o resultado já recebido deixou o alvo fora do ramo atual. Se o jogador desejar outro atributo/folha, a tabela `alvos_nivel92.csv` contém seus caminhos.

Os centros visuais e áreas dos controles são relativos ao XML de **1129 × 900**, não coordenadas absolutas do monitor. A futura leitura visual deverá calibrar posição, escala, janela e término de animação antes de decidir qualquer ação.

## 4. O significado dos quadradinhos foi confirmado

Os dados e a documentação da própria interface sustentam a interpretação de **qualidade do atributo**, em vez de acertos acumulados por folha:

- `medal_help3.xml`: melhores atributos correspondem a maior nível estelar.
- `medal_help4.xml`: existem cinco níveis de atributos.
- `Lvl_<ID>` em `medal_random7.xml` referencia uma imagem com **5 quadros**.
- A função de classificação recuperada no Ghidra escolhe o quadro a partir da configuração do nó.

Nas árvores do nível 92, `addon_level` varia de 1 a 5; com os limiares recuperados anteriormente, isso corresponde aos cinco níveis visuais. O mapa estático foi desenhado a partir dessa classificação.

As texturas originais não foram fornecidas. Assim, a interpretação do significado está confirmada por dados, código e guia, mas a reprodução visual exata de cada quadro não foi inspecionada.

## 5. Nomes das ações e confirmação pelo guia

| Nome interno no XML | Texto visível | Papel |
|---|---|---|
| `Btn_Random` | Exploração do Nódulo | Avança uma etapa; o guia informa consumo de uma Panaceia de Divisão de Almas |
| `Btn_Clear` | Separar Almas | Reinicia o fluxo; o guia informa um Elixir de Separação de Almas |
| `Btn_Back` | Purificação de Almas | Retorna ao nível anterior; o guia informa uma Loção Purificadora de Almas |
| `Btn_Change` | Conversão de Alma | Aplica/substitui o atributo alcançado |
| `Btn_Backtrack` | Retroativo | Ação adicional; o guia menciona consumo de 20 e condição de início, com tradução parcial |
| `Btn_Return` | Retorno | Retorno de interface; não confundir com reset do fluxo |

**Correção do relatório anterior:** o handler de ativação em `0x1403c1640` foi descrito como `Btn_Active`. O nome real do controle é **`Btn_Change`**, confirmado no XML e na string do executável em `0x141427100`. A função e sua finalidade permanecem as mesmas.

`medal_help5.xml` também confirma a concessão automática do primeiro atributo e o uso de Conversão para substituir o anterior. Isso concorda com a lógica identificada no fonte fornecido.

O significado básico dos botões está agora documentado tanto pelo guia quanto pelo fonte. Ainda falta observar a operação na instalação do jogo para confirmar atualizações, disponibilidade, tratamento de falhas e débito efetivo. A tradução de `Retroativo` é incompleta, e o fonte fornecido não tratava a operação correspondente no bloco examinado; essa ação permanece fora de uma estratégia validada.

## 6. Materiais e bônus recuperados

| IDs | Nome no arquivo | Campo relevante |
|---|---|---|
| `62848`, `65701`, `73460`, `79071` | Panaceia de Divisão de Almas | EXP 1 |
| `62850`, `68146` | Loção Purificadora de Almas | `rollback_exp = 1` |
| `62851`, `65703`, `73461`, `79072` | Elixir de Separação de Almas | `rollback_exp = 100` |
| `62849`, `68145` | Disco de Pregar Almas | Bônus de probabilidade `1,0` |
| `64157` | Incenso do Guia de Almas | Bônus `0,05` |
| `64158` | Pó de Reter Almas | Bônus `0,10` |
| `64159`, `65702` | Pílula de Extração de Almas | Bônus `0,15` |
| `64160` | Régua de Detecção de Almas | Bônus `0,20` |

Os campos `rollback_exp` descrevem alcance de retorno, não quantidade de consumíveis debitada. Os bônus são valores aditivos de configuração; `0,05`, por exemplo, representa cinco pontos percentuais na prévia do cliente, antes da redistribuição das alternativas.

O `.data` contém **ambos** os grupos de IDs que diferiam na comparação anterior. Portanto, a presença desses IDs no catálogo não prova, sozinha, incompatibilidade de versão. Permanece a diferença concreta: o fonte fornecido aceita certos IDs que não são somados pelo contador do cliente, e vice-versa. Também permanece a diferença entre a fórmula de bônus do cliente e a fórmula do fonte do servidor. Nenhuma alteração foi feita para conciliá-las.

## 7. Diagnósticos de topologia preservados

Das 286 configurações de árvore, **276 não apresentaram alertas nas checagens implementadas** e **10 apresentaram**:

- `6162`: registro de teste vazio, não referenciado pelas três configurações de item.
- Nível 9: `6243`, `6367`, `6457` — cadeias com referências a registros vazios.
- Nível 29: `6247`, `6371`, `6461` — registro de nó fora da cadeia de ancestralidade da raiz.
- Nível 55: `6209`, `6333`, `6423` — registro desconectado com filho apontando para registro vazio.

São **alertas da representação bruta**, não prova de falha observável no jogo. Alguns nós podem estar inativos ou ser ignorados pelo cliente. Não foram corrigidos, removidos ou usados como base para garantir alcance. Os detalhes estão em `validation.graph_errors` no JSON.

As árvores **6193, 6317 e 6407**, do nível 92, não apresentaram esses alertas: pais, cadeia de filhos/irmãos, caminhos até a raiz e somas de probabilidades foram conferidos. Há 20 folhas, cada uma com probabilidade nominal de 5%, e uma única folha com cinco quadrados por variante.

## 8. XML: normalizações somente em memória

Foram lidos **32 XML**. Dois exigiram tratamento na cópia em memória:

- `medal_main_sub.xml`: contém um `<` literal dentro de atributo de texto; ele foi escapado apenas para o parser XML padrão.
- `medal_trans.xml`: contém uma marca BOM redundante antes do documento; ela foi retirada apenas da string em memória.

Os arquivos originais permaneceram intactos; os hashes estão no JSON de interface e no manifesto de integridade. As outras entradas usam codificação UTF-8 ou UTF-16, identificada por arquivo.

Há **89 caminhos de recursos** referenciados pelos XML. As texturas, os efeitos e `medal_display.txt` não foram encontrados entre as entradas fornecidas. Não é necessário obtê-los para conhecer a topologia do nível 92; poderão ajudar na calibração visual futura.

## 9. Viabilidade atualizada

**O bloqueio de leitura do `.data` foi resolvido para o Conduíte dessa entrada.** Já temos IDs reais, caminhos, pesos, atributos, qualidade e posições relativas para o nível da imagem. A estratégia de reconhecer desvio e solicitar Separar Almas continua tecnicamente sustentada.

O `.data` é catálogo estático: **não revela o nó atual da sessão do jogador**. Esse estado continua dependendo da interface ao vivo ou de outra fonte de observação que venha a ser autorizada. A proposta permanece usar somente as operações normais da UI.

**Atualização após os testes manuais do usuário:** avanços com consumo, sucesso no nível 92 e retorno à raiz no nível 91 mediante confirmação foram observados. O reset consumiu um Elixir (1092 → 1091), mantendo o contador de exploração em 2701. Consulte [VALIDACAO_MANUAL.md](VALIDACAO_MANUAL.md).

Antes de implementar o executor, permanecem pendentes:

1. Identificar qual dos três itens está sendo usado e definir os alvos.
2. Validar reconhecimento automático de nó consolidado, animação, contadores e confirmação.
3. Comparar um atributo previamente ativado antes/depois do reset; o teste do nível 91 ocorreu antes de uma folha.
4. Tratar e testar falta de recursos, cancelamento, timeout e interrupção manual.

Não foi implementada automação ou interação automatizada com o jogo. As ações foram realizadas pelo usuário; o extrator, o verificador e os mapas continuam sendo ferramentas de investigação.

## Reprodução

A partir da pasta `ConduiteDoCosmo`:

```powershell
python ferramentas\extract_conduit.py --data entradas\dados\elements.data --interface entradas\interface --source-root evidencias\servidor --output evidencias\dados_extraidos --diagnostic
python ferramentas\summarize_conduit.py evidencias\dados_extraidos
python -m unittest discover -s ferramentas -p test_extract_conduit.py -v
ferramentas\mppc_oracle.exe evidencias\dados_extraidos\oracle_input.bin
```

`--diagnostic` preserva os alertas das árvores em vez de interromper a extração por eles. Não relaxa as verificações de limites binários, descompressão, tamanhos ou IDs e não edita os dados. O extrator rejeita outras versões ainda não validadas.

O pacote `oracle_input.bin` contém os blocos comprimidos e as saídas esperadas deste conjunto de 371 registros. Para outra entrada, ele deverá ser regenerado; sua execução não valida automaticamente um `.data` diferente. A compilação do verificador usa o MPPC e cabeçalhos originais em `evidencias/servidor`.
