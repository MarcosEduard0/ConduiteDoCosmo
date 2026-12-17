# Investigação de navegação entre níveis

Atualização de 17/12/2026: o relato abaixo descreve o estado histórico de 13/12. A progressão voltou como opção explícita na versão 0.7.0, conforme o [novo diagnóstico e implementação](PROGRESSAO_AUTOMATICA.md). As limitações dos testes históricos permanecem válidas; não comprovam a navegação real da implementação nova.

## Escopo corrigido

O pedido era investigar a possibilidade, mantendo o aplicativo simples. A implementação 0.6 foi retirada do código e da distribuição em 13/12/2026. O aplicativo atual foi restaurado aos comportamentos anteriores desta manhã e opera somente a árvore aberta, com calibração individual. As evidências Ghidra e leituras reais foram preservadas. A escolha de percorrer todos os níveis desbloqueados é apenas uma preferência para uma eventual implementação futura.

## Resultado da investigação

É tecnicamente possível identificar as coordenadas dos botões de nível diretamente na estrutura da interface, sem calibrar cada botão. Foram identificados os controles de páginas, níveis e retorno. Isso permitiria cliques normais com confirmação da mudança de tela, caso essa funcionalidade venha a ser autorizada.

A investigação confirmou por leitura o item 64111 com 100 níveis desbloqueados: 67 já no máximo, 30 pendentes e três árvores com alertas do catálogo (9, 29 e 55). São observações daquele momento. Não houve teste da sequência real de cliques nem gasto de recursos. Conversão de Alma, bloqueios de topologia, animações, foco e falhas de transição exigiriam tratamento adicional e aumentariam a complexidade do aplicativo.

## Evidências estáticas

As exportações Ghidra desta etapa ficam em `evidencias/cliente/navegacao_*_20261213/`, incluindo inicialização, eventos, controles, mapa de controles e páginas. Foram obtidas em modo somente leitura, usando o projeto analisado e o binário preservado.

| Endereço virtual | Evidência |
|---|---|
| `0x1408941d0` | Seleciona `Win_MedalLvl%d`, calcula a página pelo último nível desbloqueado e configura a fase de mapa. |
| `0x140894390` | Despacha mudança de página, abertura de nível e retorno; distingue as fases mapa/árvore. |
| `0x1403c3f30` | Configura slot, nível e configuração da árvore. |
| `0x1403c3ef0` | Configura o diálogo de níveis. |
| `0x140894b70` | Posiciona os diálogos em relação à janela do Conduíte. |
| `0x140779f60` | Hash de nomes usado pela tabela de controles: acumulador de 32 bits multiplicado por 31. |
| `0x141156850` | Posição relativa do controle. |
| `0x14115bdd0` | Posição do diálogo. |
| `0x14115c5a0`, `0x1411568a0` | Tamanho/propriedades do controle. |
| `0x141158550` | Atualiza o indicador observado em controle+0xa8. |

Base preferida do binário: `0x140000000`; o leitor descobre a base real em execução. O getter em `0x1411601b0` lê o byte diálogo+0xd8; sua evidência é Assembly, sem atribuir uma função descompilada que o banco não exportou.

| Estrutura | Campos utilizados |
|---|---|
| Mediador | +0x08 janela; +0x20 diálogo principal; +0x28 níveis; +0x30 árvore; +0x38 página; +0x3c slot; +0x40 item; +0x4c fase (1 mapa, 2 árvore). |
| Item | +0x158 níveis desbloqueados; +0x1c3+nível atributo ativo, com níveis começando em 1. |
| Diálogo | +0xd8 visibilidade; +0xe0/+0xe4 posição; +0x288 tabela de controles. |
| Tabela | +0x10 buckets; +0x28 quantidade; nó: +0 próximo, +8 controle, +0x10 nome. |
| Controle | +0x18 diálogo pai; +0x28 nome; +0xa8 indicador de disponibilidade; +0xb4/+0xb8 posição; +0xbc/+0xc0 tamanho. |

O centro clicável é posição do diálogo + posição relativa + metade do tamanho; ClientToScreen faz a conversão final. O leitor valida vtables, nomes, parentesco, limites de geometria e cadeias da tabela. O indicador +0xa8 é uma condição observada da interface, não prova autorização do servidor. A identidade das seções do módulo e trechos de código também é validada.

Os XML confirmam `Btn_71` a `Btn_80` na página 8, `Btn_Up`/`Btn_Down` para páginas e `Btn_Return`, `Btn_Random`, `Btn_Clear` nas árvores. **Btn_Upgrade não é usado**: corresponde a Leitura Ley. A fonte fornecida do servidor referencia até 100 níveis; serve como contexto, não como prova dos offsets do cliente.

## Limites e histórico

Os testes da implementação retirada estão preservados em `dotnet/validacao/0.6/` apenas como histórico; não representam funcionalidades da versão atual. A navegação real não foi exercitada. Não foram alterados executável, dados originais, probabilidades ou validações do servidor.
