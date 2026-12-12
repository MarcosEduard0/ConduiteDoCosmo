# Complemento da investigação — fonte do servidor

> Atualiza??o: os arquivos de dados e interface j? foram analisados. Consulte [ANALISE_DADOS_E_INTERFACE.md](ANALISE_DADOS_E_INTERFACE.md) para os resultados atuais e corre??es do recorte anterior.

Inspeção estática realizada em 11/12/2026. Origem: `C:\Users\Marcos Eduardo\Desktop\ghidra-master\Codigo Fonte\codigo_fonte`.

## Parecer de viabilidade

**Sim, a estratégia de observar o nó atual, detectar um ramo incompatível e retornar pela interface é tecnicamente viável nesta implementação.** O fonte contém sorteio por avanço, estado por árvore e retorno à raiz preservando o atributo ativado. A execução visual ainda depende de mapear a interface e testar as ações na versão efetivamente utilizada.

As conclusões deste documento comprovam o comportamento do **fonte fornecido**, não sua presença no servidor em operação. O material possui alterações identificadas como `SEC2` e `N16`, e apresenta diferenças frente ao cliente analisado. Não foi compilado nem executado.

## 1. Sorteio no servidor, a cada avanço

Em [item_camp_token.cpp](../evidencias/servidor/source/cgame/gs/item/item_camp_token.cpp), `camp_token_item::GenerateNewPoint`, linhas 232–316:

- Uma chamada a `rand()` gera o valor `((rand() % 100) * 0.01f)`.
- A função consulta `CAMP_TOKEN_ESSENCE -> CAMP_TOKEN_CONFIG -> CAMP_TOKEN_TREE_CONFIG`.
- Lê o nó atual de `pos_camp_token[pos_line_key - 1]`.
- Começa no `child_node` e percorre a cadeia `sibling_node` para selecionar um próximo filho.
- Atualiza o nó atual e serializa o item com `OnRefreshItem()`.

O handler em [playercmd.cpp](../evidencias/servidor/source/cgame/gs/playercmd.cpp), linhas 6491–6550, chama essa função para o avanço de modo `1` e retorna o estado pelo `PlayerGetItemInfo`.

**Neste fonte, a rota é construída progressivamente, por operação, no servidor; não há rota inteira pré-sorteada nessa função.** Não foi investigada a qualidade ou previsibilidade do RNG. Não se propõe antecipar resultados, alterar sorteios ou chamar operações fora da interface.

## 2. Retorno à raiz e preservação do atributo

`ResetAddonLineKey`, linhas 383–431 de `item_camp_token.cpp`:

- `return_count == 0`: atribui **1** ao nó atual, retornando à raiz.
- `return_count == 1`: tenta voltar uma posição, procurando um registro cujo `child_node` seja o nó atual; se não encontra posição válida, usa a raiz.
- A função não altera `pos_camp_addon`, o nó do atributo ativado.

O retorno de uma posição não percorre diretamente `parent_node`; portanto, não se deve assumir que ele funciona como pai imediato para todos os filhos da cadeia de irmãos. A operação de retorno à raiz é explícita.

Relacionando com o mapa de comandos já recuperado do cliente:

| Interface do cliente | Parâmetro | Comportamento no fonte fornecido |
|---|---|---|
| `Btn_Clear` | Retorno modo `0` | Retorna à raiz |
| `Btn_Back` | Retorno modo `1` | Tenta voltar uma posição |
| `Btn_Backtrack` | Operação `4` | Não foi localizado tratamento no bloco `CAMP_TOKEN_MANAGER` examinado |

Essa correspondência compara as duas entradas fornecidas; os textos visíveis dos botões ainda precisam dos XML.

## 3. Chegar à folha e ativar o atributo

Há uma nuance nova em `GenerateNewPoint`, linhas 294–300: se o nó atingido tem `addon_id > 0` e o atributo ativado da árvore ainda é zero, **o primeiro atributo é ativado automaticamente**.

Se já existe atributo ativado, `ActivateAddonLineKey`, linhas 320–350, implementa sua substituição. Ela verifica se o nó possui atributo e está no caminho já alcançado, antes de atribuí-lo a `pos_camp_addon`.

Assim, a futura condição de sucesso deve conferir o atributo persistido. A necessidade de uma confirmação manual depende de já haver atributo ativado. Isso complementa o relatório anterior, que examinava apenas o cliente.

O estado no servidor, declarado em [item_camp_token.h](../evidencias/servidor/source/cgame/gs/item/item_camp_token.h), contém vetores para até 100 árvores:

- `pos_camp_token`: nó atual;
- `pos_camp_addon`: nó com atributo ativado;
- `pos_camp_reserve`: vetor adicional serializado, cujo papel não foi determinado nesta inspeção;
- `addon_ratio`: valor calculado dos atributos.

## 4. Consumo nesta implementação

Em `playercmd.cpp`, bloco `CAMP_TOKEN_MANAGER`, linhas 6437–6626:

| Ação | Materiais aceitos, na ordem de busca | Consumo expresso no fonte |
|---|---|---|
| Evoluir o item, modo `0` | `62848`, `65701`, `73460` | 1 do primeiro tipo encontrado, após sucesso da função |
| Avançar, modo `1` | `62848`, `65701`, `73460` | 1 do primeiro tipo encontrado, após retorno verdadeiro de `GenerateNewPoint` |
| Ajuste opcional no avanço | Tipo do item especial indicado pela posição no inventário | 1, cobrado **antes** da chamada a `GenerateNewPoint` |
| Retornar à raiz, modo `2`, parâmetro `0` | `62851`, `65703`, `73461` | 1 após retorno verdadeiro de `ResetAddonLineKey` |
| Tentar voltar uma posição, modo `2`, parâmetro `1` | `62850`, `68146` | 1 após retorno verdadeiro de `ResetAddonLineKey` |
| Ativar/substituir atributo, modo `3` | Nenhum débito explícito nesse ramo | Atualiza o item após sucesso |

Os valores acima descrevem chamadas presentes no código, sem validação dinâmica do débito. Os nomes dos materiais exigem o catálogo. O arquivo de dados e a instalação real devem ser conferidos antes de definir o orçamento da futura aplicação.

## 5. Divergências que impedem equiparar este fonte ao servidor real

1. **Materiais:** o cliente soma `79071` no grupo de avanço e `79072` no grupo de limpeza; este servidor procura `73460` e `73461` nas posições correspondentes. Os outros IDs em comum não bastam para provar equivalência de versão.
2. **Bônus de probabilidade:** o cliente apresenta redistribuição proporcional da probabilidade restante. Este fonte soma o bônus ao candidato selecionado, subtrai o bônus dos demais e reduz o acumulador pela probabilidade base. As fórmulas não são equivalentes em geral. Não se pode usar a prévia do cliente como comprovação da distribuição efetiva deste servidor.
3. **Recolhimento:** há operação `4` no cliente, mas não foi localizado ramo correspondente no bloco examinado do servidor. Não assumir funcionamento ou custo dessa ação.
4. **Alterações locais:** existem comentários e ferramentas de adaptação `SEC2`/`N16`. O README menciona origem 1.7.6; o cabeçalho de dados declara adaptações para builds mais novos. Esses textos não provam a versão de um binário em execução.

Não foram aplicadas correções ou patches ao fonte. A investigação não exige modificar servidor, probabilidades ou proteções.

## 6. Como ler o elements.data sem o editor antigo

O `.data` é um formato binário estruturado; não será tratado como arquivo de texto. O fonte oferece as peças necessárias:

| Referência | O que fornece |
|---|---|
| [exptypes.h](../evidencias/servidor/source/cgame/gs/template/exptypes.h), linhas 7980–8110 | Estruturas CampToken e campos dos registros |
| [elementdataman.cpp](../evidencias/servidor/source/cgame/gs/template/elementdataman.cpp), linhas 6740–6780 e 7105–7110 | Cabeçalho, ordem das listas e carregamento das listas CampToken |
| [elementdataman.h](../evidencias/servidor/source/cgame/gs/template/elementdataman.h), linhas 595–697 | Contagem de registros, IDs, tamanhos comprimidos e descompressão por registro |
| [mppc.h](../evidencias/servidor/source/cgame/common/mppc.h) | Implementação da descompressão MPPC usada pelo carregador |
| [test_elements.cpp](../evidencias/servidor/tools/test_elements.cpp) | Ferramenta de teste existente; ainda não compilada nem validada aqui |

O cabeçalho deste fonte aceita versões `0x30000276` e `0x30000270`. Isso será comparado com os primeiros bytes do arquivo fornecido; não é promessa de que qualquer `.data` funcionará.

Formato de lista observado no carregador: contagem de 32 bits; pares ID de 32 bits/tamanho comprimido de 16 bits; tamanho total do bloco comprimido de 32 bits; conteúdo MPPC. A escolha de `uncompress` ou `uncompress2` usa o tamanho esperado do registro. Há seções especiais no arquivo e listas cujo tratamento depende da versão.

Plano de leitura, sem edição do arquivo:

1. Registrar tamanho, SHA-256, versão e cabeçalho.
2. Conferir a ordem das listas e seus limites; não ignorar diferenças de versão.
3. Extrair e descomprimir os registros relevantes, validando tamanho descomprimido e ID.
4. Interpretar as estruturas com alinhamento de 4 bytes e nomes de caracteres de 2 bytes, conforme o fonte.
5. Exportar `CAMP_TOKEN_CONFIG`, `CAMP_TOKEN_TREE_CONFIG`, materiais e nomes para JSON/CSV.
6. Validar pais, filhos, irmãos, ausência de ciclos, raiz, atributos e probabilidades; comparar o mapa com os XML e com os deslocamentos identificados no executável.

`CAMP_TOKEN_TREE_CONFIG` tem cabeçalho lógico de 68 bytes e 128 nós de 24 bytes, total esperado **3140 bytes** nessa definição. Esse layout corresponde aos deslocamentos recuperados no Ghidra. A compatibilidade estrutural deve ser confirmada na extração real.

Não é obrigatório adaptar um editor completo: um extrator de leitura focado nessas listas pode resolver a investigação. O teste existente também pode ser aproveitado após conferir compilação, dependências e layout. Nenhuma dessas alternativas foi validada contra seu arquivo, que ainda não está disponível nesta pasta.

## Próxima etapa

Receber o `elements.data` da instalação analisada e os XML do Conduíte; validar a extração; gerar o grafo com IDs reais e ligar seus nós às posições visuais. Depois, conferir na interface um avanço e um retorno à raiz, com materiais antes/depois e atributo ativado.

Até essa validação, o parecer é: **a estratégia é sustentada pelo código fornecido, e o bloqueio do editor antigo tem um caminho técnico de resolução; a equivalência com o servidor real permanece pendente.**
