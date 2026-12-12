# Conduíte do Cosmo — investigação estática do cliente

> Atualiza??o: os arquivos de dados e interface j? foram analisados. Consulte [ANALISE_DADOS_E_INTERFACE.md](ANALISE_DADOS_E_INTERFACE.md) para os resultados atuais e corre??es do recorte anterior.

> Relatório da etapa anterior, com caminhos das evidências ajustados para esta pasta. Novas conclusões e diferenças do fonte fornecido estão em [ANALISE_SERVIDOR.md](ANALISE_SERVIDOR.md).

Data: 11/12/2026. Arquivo examinado: `../elementclient_64.exe`.

## Resultado principal

O recurso foi localizado no subsistema **CampToken**, principalmente em `CDlgCampTokenTree`, `CECCampTokenData`, `CECIvtrCampToken` e `CECCampTokenMediator`. As associações com a interface são sustentadas pelo registro dos botões, pelos controles de pontos/linhas, pelos arquivos `medal_*` e pelas rotinas de árvore, probabilidades e atualização dos atributos.

**O cliente conhece a topologia e calcula probabilidades para apresentação. Nas rotinas examinadas, o avanço envia uma solicitação à sessão de rede; a apresentação do caminho acompanha atualizações do estado serializado do item. Não foi encontrado um sorteio local responsável por decidir esse avanço.** Isso é forte evidência de resultado sob autoridade do servidor, mas não revela o algoritmo do servidor nem prova quando ele sorteia cada resultado.

É tecnicamente plausível automatizar as operações visíveis, com observação de tela e controle de recursos. A estratégia de abandonar um ramo incompatível depende de confirmar, no jogo, a semântica e o custo de cada retorno. Não foi desenvolvida automação nesta etapa.

## 1. Método, integridade e alcance

- Executável PE x86-64, base preferida `0x140000000`, tamanho **30.616.528 bytes**.
- SHA-256 original: `1d94b83f312f6c32386e0006d183534d3a687bdc80734d1513c15fef639cd795`.
- Ghidra **11.0.3 PUBLIC**, modo headless, linguagem `x86:LE:64:default:windows`, JDK 17. Foi utilizada a distribuição oficial extraída em `tools/`; a árvore de fontes existente no workspace não estava compilada.
- Importação sem carregar bibliotecas externas; desassemblagem, descompilação, inspeção de instruções, referências e RTTI do MSVC. Extrações auxiliares de PE, strings e RTTI em Python.
- A análise automática geral atingiu o limite de **240 segundos**. Em seguida foram feitas várias extrações dirigidas, sem nova análise global. O projeto foi salvo. Isso **não é uma análise exaustiva de todas as funções do cliente**.
- Algumas entradas de unwind encadeadas foram inicialmente tratadas como funções separadas. Os limites de seis rotinas relevantes foram reunidos na revisão; para essas rotinas, preferir `evidence/reviewed/` às primeiras exportações. Os demais arquivos iniciais são evidência exploratória.
- Não havia PDB correspondente. `FUN_<endereço>` são nomes automáticos do Ghidra; os nomes descritivos abaixo são atribuições da investigação, apoiadas em controles, RTTI ou strings de erro. Assinaturas e tipos descompilados continuam aproximados, especialmente chamadas variádicas.
- O executável não foi executado nem modificado. Não houve conexão ao jogo, injeção, alteração de probabilidades, edição de recursos do cliente ou intervenção em mecanismos de proteção.

Todos os endereços deste documento são **VAs estáticos desta cópia**. RVA = VA − `0x140000000`. Não são endereços de memória garantidos de outra versão ou de um processo com ASLR.

Evidências reproduzíveis:

| Arquivo | Conteúdo |
|---|---|
| [pe.json](../evidencias/cliente/pe.json) | Identificação e hash do PE |
| [rtti.json](../evidencias/cliente/rtti.json) | Classes, descritores RTTI, tabelas virtuais e métodos |
| [ghidra_static.log](../evidencias/cliente/ghidra_static.log) | Importação e limite da análise global |
| [ghidra_reviewed.log](../evidencias/cliente/ghidra_reviewed.log) | Revisão dos limites e exportação final |
| [reviewed/decompiled.c](../evidencias/cliente/reviewed/decompiled.c) | Descompilação das rotinas principais após revisão |
| [reviewed/assembly.txt](../evidencias/cliente/reviewed/assembly.txt) | Instruções que permitem conferir tipos, campos e chamadas |
| [initial/annotated.c](../evidencias/cliente/initial/annotated.c) | Primeira exploração do módulo, com strings anotadas |
| [followup/annotated.c](../evidencias/cliente/followup/annotated.c) | Getters do estado, classificação e emissor de operações |
| [details/annotated.c](../evidencias/cliente/details/annotated.c) | Parser do item, mediador e sessão de envio |
| [grade_thresholds.json](../evidencias/cliente/grade_thresholds.json) | Limiares de classificação extraídos do PE |

As cópias `annotated.c` acrescentam comentários de strings aos resultados do Ghidra; os arquivos `decompiled.c` preservam a saída anterior à anotação. `rip_candidates.json` contém candidatos auxiliares de referência RIP relativa, não uma desassemblagem independente validada inteira.

## 2. Funções e referências identificadas

| VA | Identificação e evidência |
|---|---|
| `0x14001b380` | Inicialização do mapa de comandos de `CDlgCampTokenTree`: associa nomes de controles aos handlers abaixo. Exportação `reviewed`. |
| `0x1403c3f30` | Seleciona item/árvore da janela; grava índice da árvore em `+0x3c0` e configuração em `+0x3c8`. `initial`. |
| `0x1408918b0` | Resolve configuração de árvore a partir do item e do índice; consulta tipos internos `0x147` e `0x148`. `initial`. |
| `0x140891780` | Enumera filhos de um nó: primeiro filho e cadeia de irmãos. `reviewed`. |
| `0x140891820` | Enumera os filhos do pai de um nó, isto é, alternativas irmãs. `followup` e `details/assembly.txt`. |
| `0x1408923d0` | Testa ancestralidade seguindo o campo pai recursivamente. `details/assembly.txt`. |
| `0x140892d30` | Reconstrói sequência de nós entre extremos relacionados; usada pela animação após atualização. `reviewed`. |
| `0x140892200` | Lê probabilidade `float` em `config + 0x50 + id*0x18`. Confirmado por `MOVSS` em `details/assembly.txt`. |
| `0x1403c4140` | Apresenta probabilidades base em `Txt_%d`, em porcentagem. `initial`. |
| `0x1403c2ae0` | Prévia de ajuste de probabilidade por item especial e atualização dos percentuais. `reviewed`. |
| `0x1403c1bd0` | Clique `Point_*`: extrai ID do nome do controle; permite selecionar um filho para ajuste se houver item especial inserido. `details`. |
| `0x1403c1e00` | `Btn_Random` / avanço: envia operação `1` e bloqueia temporariamente o botão. `reviewed`. |
| `0x1403c1640` | `Btn_Active`: monta confirmação de ativação do atributo no nó atual. `details`. |
| `0x1403c2680` | Callback de confirmação de ativação: envia operação `3`. RTTI `ActiveNewNodeMsgHandler`; `details`. |
| `0x1403c1b20` | `Btn_Back`: abre confirmação de retorno, modo `1`. `details`. |
| `0x1403c17b0` | `Btn_Clear`: abre confirmação de retorno/limpeza, modo `0`. `details`. |
| `0x1403c2790` | Callback `RollbackTreeMsgHandler`: verifica grupos de itens conforme modo; envia operação `2`. `reviewed`. |
| `0x1403c1a20` | `Btn_Backtrack`: abre confirmação de recolhimento de folha. `details`. |
| `0x1403c26b0` | Callback `RecallLeafMsgHandler`: verifica pelo menos 20 itens do grupo de avanço; envia operação `4`. `reviewed`. |
| `0x1403c1040` | Elegibilidade da ativação: nó atual com atributo e diferente do atributo já ativado. `details` e revisão dos limites. |
| `0x1403c10d0` | Elegibilidade do `Btn_Backtrack`: nó atual `1` e nó ativado com atributo. `details` e revisão dos limites. |
| `0x1403c3180` | Atualiza árvore e `Lvl_%d`; chama a classificação da folha para escolher o quadro visual. `reviewed`. |
| `0x140892220` | Classifica qualidade do nó/atributo usando limiares; não incrementa contador de preenchimento. `reviewed`. |
| `0x140b2f440` | Getter do nó atual por índice da árvore, em `item + 0x15f + índice`. `followup`. |
| `0x140b2f370` | Getter do nó de atributo ativado por árvore, em `item + 0x1c3 + índice`. `followup`. |
| `0x140b336f0` | Parser do estado serializado de `CECIvtrCampToken`; atualiza os dois conjuntos de nós e emite eventos. `reviewed`. |
| `0x141375460` | Handler de erro associado: string `CECIvtrCampToken::SetItemInfo, data read error (%d)` em `0x14157b080`. `final`. |
| `0x140894390` | Distribuição de eventos de `CECCampTokenMediator`; eventos relativos `+7`, `+8`, `+9` atualizam movimento, ativação e elegibilidade. `details`. |
| `0x1403c53a0` | Recebe novo/anterior nó, calcula caminho e anima; não sorteia o destino. `reviewed`. |
| `0x140ced1f0` | Emissor comum das operações CampToken, encaminha buffer à sessão. `followup` e `reviewed`. |
| `0x140e0d010` | Encapsula o comando como mensagem da sessão; chama `0x140e0d1c0`. `details`. |
| `0x140e0d1c0` | Verifica sessão/conexão e encaminha ao transporte; `final`. |
| `0x140892420` | `CECCampTokenData::LoadNodePropConfigFromFile`: lê `Configs\medal_display.txt`; configuração visual por tipo. String de erro em `0x14150d510`. `initial`. |

Identidades de classe conferíveis pelo RTTI:

- `CDlgCampTokenTree`: TypeDescriptor `0x141b5f470`, vtable `0x141434dc0`.
- `CECCampTokenMediator`: TypeDescriptor `0x141b5f348`, vtable `0x14150d648`.
- `MovementAlongTreeNode@CDlgCampTokenTree`: vtable `0x141434da0`.
- `ActiveNewNodeMsgHandler`: vtable `0x1414350a8`.
- `RollbackTreeMsgHandler`: vtable `0x1414350e0`.
- `RecallLeafMsgHandler`: vtable `0x1414350f8`.

O registro de comandos em `0x14001b380` confirma as associações; os ponteiros para métodos do MSVC aparecem parcialmente recompostos no pseudocódigo. Conferir também `assembly.txt`, sem interpretar os inteiros parciais do pseudocódigo como endereços completos.

## 3. Estruturas de dados e identidade dos nós

### Configuração da árvore

A configuração é consultada no gerenciador de dados do jogo. Os acessos usam o seguinte esquema lógico, reconstruído por deslocamentos; estes nomes de campos foram atribuídos nesta investigação:

```text
configuração + 0x44 + ID * 0x18:
    +0x00  inteiro de 32 bits: pai
    +0x04  inteiro de 32 bits: primeiro filho
    +0x08  inteiro de 32 bits: próximo irmão
    +0x0c  float de 32 bits: probabilidade de entrada/transição para esse nó
    +0x10  inteiro de 32 bits: identificador de atributo/addon; zero nos nós sem atributo
    +0x14  inteiro de 32 bits: valor associado ao atributo
```

Evidências: `0x140891780`, `0x140891820`, `0x140892200`, `0x1408923d0`, `0x140891ba0`, `0x140892220` e `0x1403c1170`.

As rotinas de interface percorrem IDs `1..127`; há cálculos sobre 128 registros. **Isso é capacidade de representação, não prova de 127 vértices existentes.** Zero é usado como fim/ausência nas cadeias. A raiz é tratada especialmente como ID **1**, inclusive na atualização de linhas e na elegibilidade do recolhimento.

As arestas não precisam de uma lista separada: `pai`, `primeiro filho` e `próximo irmão` codificam a árvore. O objeto usado para reunir alternativas durante alguns cálculos é um conjunto ordenado da biblioteca C++; sua estrutura interna de ponteiros não é o grafo do Conduíte.

### Estado do item

| Deslocamento relativo ao objeto `CECIvtrCampToken` | Uso observado |
|---|---|
| `+0x150` | Ponteiro para configuração/base do item |
| `+0x158` | Quantidade/limite de árvores habilitadas, byte |
| `+0x15c` | Outro estado numérico de 32 bits; significado exato não determinado |
| `+0x15f + t` | ID do nó atual da árvore `t`, byte; índices usados começam em 1 |
| `+0x1c3 + t` | ID do nó com atributo ativado da árvore `t`, byte |

O parser `0x140b336f0` lê quantidade, campo numérico e dois conjuntos de bytes do buffer recebido como argumento. Quando um nó atual muda, emite evento relativo `+7`; quando um nó ativado muda, emite `+8`; também emite `+9` quando os estados diferem. O mediador usa esses eventos para atualizar a janela.

Na janela, `+0x390` guarda a posição/identificador do item selecionado no inventário; `+0x3c0` guarda a árvore; `+0x3c1` guarda o **candidato de ajuste de probabilidade**; `+0x3c8` aponta para a configuração da árvore. **O byte `+0x3c1` não é o nó atual.**

Portanto, o alvo precisa ser identificado por **item + árvore + nó**. Um ícone de atributo isolado não identifica uma folha: a imagem fornecida mostra atributos repetidos em folhas diferentes.

### Quadradinhos abaixo dos atributos

`0x1403c3180` atualiza `Lvl_<ID>` para nós com atributo. O quadro visual vem de `0x140892220` e é aplicado por `0x1403c39e0`.

Para árvores cujo índice não é múltiplo positivo de 10, a classificação normaliza o valor do nó em relação ao menor/maior valor dos registros examinados e compara com limiares **0,2; 0,4; 0,6; 0,8; 1,0**. Para índices múltiplos positivos de 10 há uma regra separada que compara o ID do nó com **9; 19; 29; 39; 40**. Os valores estão no PE e em `grade_thresholds.json`.

**Comprovado:** a interface deriva uma classificação do nó/configuração, usada para selecionar um quadro visual. Não foi encontrado nesse fluxo um contador persistente de quadradinhos preenchidos por repetição de tentativas. **Inferência forte:** os quadradinhos representam a qualidade/intensidade daquela possibilidade de atributo. Confirmar exatamente qual quadro corresponde a 1, 2, 3, 4 ou 5 quadrados exige os XML/texturas. A interpretação inicial de “progresso acumulado em cada folha” não deve ser adotada como requisito sem essa conferência.

## 4. Representação lógica do grafo

Na imagem há cinco saídas centrais com 20%. O executável permite recuperar a regra de conexão, mas **não contém, nos trechos examinados, a instância completa dos registros dessa árvore**: ela é resolvida no gerenciador de dados do jogo.

```mermaid
graph TD
    R["Raiz: ID 1"] --> A["Ramo A: ID a recuperar"]
    R --> B["Ramo B: ID a recuperar"]
    R --> C["Ramo C: ID a recuperar"]
    R --> D["Ramo D: ID a recuperar"]
    R --> E["Ramo E: ID a recuperar"]
    A --> A1["Intermediário"]
    A --> A2["Intermediário"]
    A1 --> F1["Folha alvo"]
    A1 --> F2["Outra folha"]
```

Diagrama parcial baseado na imagem, **não um mapa de IDs recuperados**. Os demais sub-ramos foram omitidos para legibilidade; nenhuma letra do diagrama é um identificador interno.

Com os registros reais, a lógica é:

1. Para obter saídas de `u`, começar em `primeiro_filho[u]` e percorrer `próximo_irmão` até zero.
2. Para obter o caminho até uma folha, percorrer `pai` da folha até a raiz e inverter a sequência.
3. Para saber se o alvo continua possível, verificar se `atual == alvo` ou se `atual` aparece na cadeia de pais do alvo.
4. Validar IDs, ausência de ciclos, limites e ligação à raiz antes de usar a configuração.

O teste de ancestralidade já existe no cliente em `0x1408923d0`; não é necessário adivinhar o ramo por probabilidade. A identificação visual dos pontos ainda terá de ser vinculada aos IDs/configuração reais.

## 5. Probabilidades: o que é calculado e o que não foi provado

### Probabilidades apresentadas

`0x140892200` retorna o `float` do registro de destino. `0x1403c4140` multiplica por 100 e formata em `Txt_<ID>`.

Com um item especial colocado no controle, `0x1403c1bd0` permite selecionar um **filho imediato** do nó atual. A função `0x1403c2ae0` calcula a prévia:

```text
p_escolhido' = min(1, p_escolhido + bônus_do_item)
p_outro'    = p_outro * (1 - p_escolhido') / (1 - p_escolhido)
```

A segunda expressão é aplicada quando o denominador é positivo e há massa restante; o caso saturado é tratado separadamente. O bônus é lido por `0x140b223a0` na configuração do item especial, campo `+0x144` do ponteiro em `item_especial +0x78`.

A apresentação converte para unidades de **1/1000**, arredonda e ajusta a diferença para a soma 1000 em uma alternativa não selecionada. Depois divide por 10 para mostrar porcentagem com precisão de décimos. Isso é **cálculo de apresentação**, não evidência de granularidade do sorteio do servidor.

Selecionar um ponto sem item especial não equivale a escolher livremente o próximo ramo: o handler exige item inserido. Ao avançar, o cliente encaminha o candidato de ajuste e a referência do item especial junto com a solicitação. Não há evidência de que clicar em um ponto garanta esse destino por si só.

### Decisão do destino

O fluxo examinado é:

```text
Btn_Random
  -> 0x1403c1e00
  -> emissor 0x140ced1f0, operação de avanço
  -> sessão 0x140e0d010
  -> encaminhamento 0x140e0d1c0

buffer de estado do item
  -> parser 0x140b336f0
  -> evento de mudança do nó atual
  -> mediador 0x140894390
  -> 0x1403c53a0(novo, anterior)
  -> reconstrução/animação do caminho
```

**Comprovado:** o avanço solicita uma operação pela sessão; o estado serializado alimenta o nó atual; a animação recebe os extremos atualizados. **Inferência forte:** o servidor confirma/impõe o estado resultante. O vínculo completo entre todos os decodificadores de rede genéricos e o parser virtual do item não foi reconstruído nesta etapa.

Não foi localizada chamada de RNG que escolhesse o próximo nó nesse fluxo. Há uma seleção aleatória local em `0x1403c3780`, mas ela escolhe um controle de imagem para uma animação de evolução do item, chamada por `0x1403c43e0`; **não demonstra sorteio local do caminho da árvore**. A existência de um RNG em outra animação do módulo não transfere a ele a responsabilidade pelo resultado.

**Não determinado:** se o servidor sorteia a cada operação, se pré-sorteia um destino final, se mantém uma semente/roteiro de sessão, ou se utiliza regras adicionais. O estado do item examinado contém nós atuais e ativados, não uma sequência futura explícita. Isso não prova que uma sequência não exista no servidor ou em outra estrutura não localizada.

## 6. Fluxo de uma tentativa e operações da interface

1. O usuário seleciona item e árvore. A janela resolve a configuração correspondente.
2. A tela representa o nó atual e o atributo ativado, que são estados diferentes.
3. Opcionalmente, insere um item especial e seleciona um filho para a prévia de ajuste.
4. `Btn_Random` solicita avanço. O botão é desabilitado temporariamente por timer de 2000 ms.
5. A atualização do estado informa novo/anterior nó. O cliente reconstrói e anima o caminho entre eles.
6. Durante a animação, os botões `Btn_Random`, `Btn_Back`, `Btn_Clear` e `Btn_Backtrack` são desabilitados por `0x1403c42f0`. Ao terminar, `0x1403c45b0` os reabilita, com condição adicional para `Btn_Backtrack`.
7. Se o nó tem atributo e ainda não é o ativado, a ativação fica disponível. **Chegar à folha e ativá-la são ações distintas.**
8. Retorno/limpeza e recolhimento são outras solicitações, com confirmação e requisitos de itens.

O timer de 2 segundos não é uma confirmação de sucesso, nem prova de intervalo mínimo aceito pelo servidor. A animação também pode atravessar mais de uma aresta entre os extremos informados. A granularidade real de um clique deve ser observada no jogo.

### Retorno, cancelamento e reinício

| Controle | Comportamento demonstrado no cliente |
|---|---|
| `Btn_Back` | Confirma retorno via `RollbackTreeMsgHandler`, modo `1`; verifica um grupo específico de itens. |
| `Btn_Clear` | Confirma operação pelo mesmo handler, modo `0`; verifica outro grupo de itens. |
| `Btn_Backtrack` | Confirma recolhimento da folha; habilitado quando o nó atual é a raiz `1` e existe nó ativado com atributo. Exige pelo menos 20 itens do grupo de avanço na checagem local. |
| `Btn_Active` | Confirma ativação do nó atual quando ele possui atributo e difere do ativado. |

O callback de confirmação apenas envia a operação se a resposta for afirmativa. Cancelar uma caixa de confirmação evita aquele envio. **Não foi encontrada operação que cancele retroativamente um avanço já transmitido.** Interromper uma futura automação significa parar novos cliques e reconciliar a solicitação em curso.

A raiz `1` e as operações de rollback estão comprovadas. **A alteração exata de cada modo sobre o nó atual, o atributo já ativado, eventual perda e reembolso não foi recuperada de uma implementação local de servidor.** A implementação do cliente não redefine esses campos no callback; ela envia o comando e aplica o estado atualizado. Assim, ainda é necessário confirmar qual botão efetivamente retorna à raiz em cada situação do jogo, preservando ou descartando quais atributos. Não tratar `Back`, `Clear` e `Backtrack` como sinônimos.

### Recursos encontrados

| Operação/uso | Itens identificados por ID | O que a análise comprova |
|---|---|---|
| Contador de avanço `Num_Random` | `62848`, `79071`, `65701` | A tela soma as quantidades desses IDs. O handler de avanço não mostra débito local que determine o custo final. |
| Retorno/limpeza modo `0`, `Num_Clear` | `62851`, `79072`, `65703` | Callback exige soma positiva para enviar a operação nesse modo; isso não basta para provar a quantidade debitada pelo servidor. |
| Retorno modo `1` | `62850`, `68146` | Callback exige soma positiva desse grupo. Prioridade de consumo e quantidade efetiva não determinadas. |
| Recolhimento de folha | `62848`, `79071`, `65701` | Callback impede envio se a soma for menor que **20**. Custo esperado deve ser confirmado pelo débito observado. |
| Ajuste de probabilidade | Item especial compatível, classe interna de inventário `0x59` | A interface aceita o item e usa seu bônus; ID concreto, nome e consumo dependem dos dados do jogo. |
| Evolução do próprio item | Operação separada `0`, ligada a `Btn_Upgrade` e timer próprio | Não deve ser confundida com avanço de uma tentativa na árvore. Materiais/custos completos não reconstruídos. |

Os nomes localizados dos materiais não estão nesses trechos do executável; dependem do catálogo do jogo. Não há fundamento para renomear esses IDs por suposição. Também não foi comprovado custo em moeda, estorno ou consumo exato por avanço. Para controle financeiro/material, a autoridade deve ser a diferença observada antes/depois de cada ação concluída.

## 7. Identificar um caminho incorreto antecipadamente

**Sim, após conhecer o nó atual, a topologia permite identificar que o alvo deixou de ser descendente alcançável.** Isso não prevê o próximo sorteio. Se o alvo continua no subgrafo atual, ainda é possível continuar; se não continua, é possível recomendar retorno condicionado à operação disponível e ao orçamento.

Há três ressalvas práticas:

- A indicação precisa refletir o estado consolidado. O ponto luminoso durante a animação pode estar apenas atravessando o caminho calculado.
- Uma atualização pode revelar somente o novo extremo, depois de a decisão já ter ocorrido. Não há garantia de oportunidade para interromper entre duas arestas animadas.
- Detectar desvio não prova que reiniciar seja mais barato: o retorno também exige recursos, e seus efeitos precisam ser conhecidos.

Se o objetivo do usuário for obter um **atributo com determinada qualidade**, e não uma folha específica, o conjunto de alvos pode conter várias folhas equivalentes. Essa decisão de produto deve ser tomada antes da futura implementação.

## 8. Viabilidade e arquitetura futura, somente pela interface

**Viabilidade condicional, sem protótipo validado em jogo.** A topologia e a separação entre estado atual/ativado sustentam a lógica proposta. Falta comprovar a observabilidade visual dos estados e os efeitos dos retornos.

Arquitetura proposta:

1. **Perfil da versão e da árvore:** configuração de IDs, conexões, coordenadas relativas e reconhecimento visual. Identificar item/árvore e detectar mudança de resolução/escala.
2. **Leitor visual:** captura da janela; localização de âncoras; reconhecimento de nó consolidado, atributo ativado, botões habilitados, materiais, confirmações e erros. Usar OCR para números/textos e comparação visual para pontos/estados. Estados ambíguos pausam a execução.
3. **Modelo da árvore:** ancestralidade e conjunto de folhas aceitáveis; distinguir folha exata de atributo/qualidade equivalentes. Nenhum componente precisa alterar o jogo ou chamar funções internas.
4. **Máquina de estados:** `ocioso -> validar -> iniciar/avançar -> aguardar atualização -> aguardar animação -> avaliar -> continuar/retornar/ativar -> verificar sucesso -> encerrar`. Estados extras: confirmação, erro, pausa e parada manual.
5. **Executor de UI:** apenas cliques/teclas normalmente disponíveis. Uma ação por vez; verificar janela em foco, controle e texto da confirmação. Bloquear ações inesperadas.
6. **Orçamento:** limites separados de tentativas completas, avanços, retornos, tempo e consumo por material. Reservar margem para a ação pendente; reconciliar inventário após conclusão; pausar se o consumo divergir.
7. **Parada manual e recuperação:** sinal de parada prioritário; nenhum novo clique após ele. Aguardar ou registrar operação em curso. Em timeout, não repetir automaticamente um comando cujo efeito seja incerto.
8. **Registro verificável:** horário, árvore, estado reconhecido, ação, evidência visual, contadores antes/depois e motivo de parada. Evitar clicar de novo apenas porque o timer venceu.

Fluxo decisório de alto nível:

```mermaid
flowchart TD
    V["Validar tela, alvo e orçamento"] --> A["Executar ação disponível"]
    A --> W["Aguardar estado e animação"]
    W --> U{"Estado inequívoco?"}
    U -- Não --> P["Pausar para revisão"]
    U -- Sim --> S{"Alvo alcançado e confirmado?"}
    S -- Sim --> F["Encerrar"]
    S -- Não --> R{"Alvo ainda alcançável?"}
    R -- Sim --> L{"Limites permitem avançar?"}
    L -- Sim --> A
    L -- Não --> F
    R -- Não --> B{"Retorno conhecido e autorizado pelo orçamento?"}
    B -- Sim --> T["Retornar pela interface e conferir efeito"]
    T --> V
    B -- Não --> F
```

“Confirmado” deve incluir ativação se essa for a finalidade. A parada por chegada visual à folha, antes de ativar o atributo, pode deixar o objetivo funcional incompleto.

## 9. Limitações e informações necessárias

| Questão pendente | Por que a análise estática desta entrada não resolve | Informação necessária |
|---|---|---|
| IDs de todas as folhas, conexões e probabilidades desta tela | Configuração consultada no gerenciador de dados; instância não fornecida | `elements.data` ou arquivo equivalente da mesma versão, com estrutura compatível |
| Mapeamento exato de pontos, nomes, ícones e quadradinhos | XML e texturas externos | Recursos `medal_random*.xml`, `medal_lvl*.xml`, arquivos correlatos do pacote de interfaces, texturas e `Configs\medal_display.txt` |
| Nome e prioridade dos materiais | Catálogo externo e regras do servidor | Dados de itens da mesma versão e observação dos débitos |
| Efeito preciso dos dois modos de rollback e recolhimento | Callback envia solicitação; estado resultante é aplicado depois | Observação controlada da UI antes/depois, incluindo atributo ativado, nó atual e inventário |
| Momento do sorteio e RNG autoritativo | Implementação do servidor ausente | Código/documentação do servidor; observação da UI ajuda no fluxo, mas sozinha não prova sorteio prévio ou progressivo |
| Relação entre clique, atualização e percurso animado | Animação é reconstruída entre extremos | Gravação de tentativas com cliques e estados estáveis identificáveis |
| Leitura visual confiável e reconhecimento do alvo | Nenhuma execução dinâmica nesta etapa | Capturas em estados de raiz, intermediário, folha, ativação, retorno, erro e falta de itens, na resolução usada |

Os nomes dos arquivos acima são pistas de strings reais, não confirmação de que todos estejam em um contêiner específico fornecido. Não foi lido nem extraído um pacote de recursos nesta investigação.

## 10. Critérios para avaliar a próxima etapa

Antes de desenvolver o executor de tentativas, devem estar resolvidos:

- Mapa da árvore da versão correta, com identificação inequívoca do alvo.
- Confirmação de que os quadradinhos significam qualidade e correspondência dos quadros visuais.
- Distinção prática entre nó atual, folha atingida e atributo ativado.
- Efeito, disponibilidade e débito de cada retorno, inclusive sobre atributo anterior.
- Um avanço controlado, com espera da atualização e da animação, sem clique duplicado.
- Custos observados e política para falta de recursos, resultado incerto e parada manual.

A investigação estática foi concluída dentro desses limites. Ela fornece funções e estruturas concretas para orientar a próxima avaliação, mas não sustenta prometer seleção do resultado, prever uma rota aleatória futura ou executar retornos de custo/efeito ainda desconhecido.
