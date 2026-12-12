# Conduíte do Cosmo

## Usar o protótipo

Execute [prototipo/iniciar.bat](prototipo/iniciar.bat). Abrir o programa inicia somente monitoramento; nenhum clique ou gasto ocorre ao abrir.

Leia [as instruções do protótipo](prototipo/README.md) antes de calibrar os botões. O primeiro teste usa 1 tentativa, 1 avanço e 0 resets. F9 interrompe novos cliques.

O nó e os recursos são lidos por acesso de consulta ao processo. Não há escrita na memória, chamada remota, injeção ou envio de pacotes. Dois avanços automáticos foram confirmados pelos logs do usuário; o reset com Y ainda precisa de validação no jogo. Conversão de Alma permanece manual quando há substituição de atributo.


Pasta independente para investigação e futura avaliação de uma aplicação pela interface do jogo.

**Etapa atual: protótipo 0.2 com leitura de memória e cliques normais. Dois avanços automáticos do usuário foram confirmados nos logs. O reset agora usa Y e aguarda validação operacional.**

Comece por [VALIDACAO_MANUAL.md](docs/VALIDACAO_MANUAL.md), que registra o sucesso no nível 92, o desvio no nível 91, a confirmação do reset e o consumo observado.

A leitura dos arquivos está documentada em [ANALISE_DADOS_E_INTERFACE.md](docs/ANALISE_DADOS_E_INTERFACE.md). O `.data` e 32 XML já foram recebidos e analisados no recorte do Conduíte. Foram comparados 371 registros com a descompressão C++ do fonte, com resultado idêntico byte a byte.

## Organização

- `entradas/dados/`: elements.data original.
- `entradas/interface/`: XML originais.
- `docs/`: relatórios do cliente, do servidor, dos dados e da validação manual.
- `evidencias/cliente/`: exportações do Ghidra.
- `evidencias/servidor/`: fontes de referência copiados para consulta.
- `evidencias/dados_extraidos/`: registros, JSON, CSV, mapas e manifesto de integridade.
- `evidencias/observacoes/`: fatos interpretados nas capturas fornecidas pelo usuário.
- `ferramentas/`: extrator somente de leitura, testes e verificador MPPC.

O Ghidra e seu projeto permanecem em `C:\Users\Marcos Eduardo\Desktop\ghidra-master\investigation`. Os arquivos originais do cliente e do servidor permanecem nos locais fornecidos.

Mapas do nível 92 e tabela de alvos: [alvos_nivel92.csv](evidencias/dados_extraidos/alvos_nivel92.csv). O nível 91 utiliza outro grafo; a identificação correta segue a configuração do nível.

As texturas referenciadas e `medal_display.txt` ainda não constam das entradas analisadas. Isso não impediu a extração das árvores, mas a leitura visual automática continua pendente de implementação e testes.
