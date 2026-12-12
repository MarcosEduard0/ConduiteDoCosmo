# Versão Python descontinuada

Documento histórico. A implementação e o inicializador Python foram removidos a pedido do usuário; use a aplicação .NET atual. Logs e validações foram preservados em `evidencias/historico/python/` na raiz do projeto. As instruções abaixo descrevem a versão antiga e não são executáveis nesta estrutura.

---

# Conduíte do Cosmo — protótipo 0.2

Aplicação Windows que lê o Conduíte no processo do jogo e usa cliques normais da interface para explorar e retornar à raiz.

**Abrir o programa só inicia monitoramento. Cliques no jogo começam apenas quando você calibra os controles, escolhe o alvo e pressiona INICIAR TENTATIVAS.**

## Abrir

Execute **`iniciar.bat`** nesta pasta. A janela conecta por leitura ao cliente encontrado.

Alternativa pelo terminal, nesta pasta:

```powershell
python app.py --connect
```

Requisitos: Windows, Python **64 bits**, Tkinter e Pillow. O ambiente em que o protótipo foi desenvolvido já possui as dependências. Para outro ambiente:

```powershell
python -m pip install -r requirements.txt
```

O reset usa a tecla **Y** do jogo. Não exige Tesseract nem calibração do botão Sim. Se não houver acesso normal ao processo ou ao envio de entrada, o protótipo apresenta o erro.

## Primeiro teste

1. Abra o Conduíte no jogo e selecione o nível desejado. Remova qualquer item especial.
2. Confira no protótipo item, nível, nó atual, atributo ativado e contadores. Ao abrir, ele não gasta recursos.
3. Escolha a folha no mapa local ou na lista. O caminho necessário aparece abaixo do mapa.
4. Clique em **Calibrar: Exploração do Nódulo**. Em até três segundos, foque o jogo e deixe o cursor no centro desse botão. A calibração apenas lê a posição do cursor; não clica.
5. Mantenha os limites iniciais: **1 tentativa, 1 avanço, 0 resets, 60 segundos**.
6. Pressione **INICIAR TENTATIVAS — consome itens** e volte o foco ao jogo dentro dos três segundos de contagem. A ação ainda aguarda estabilidade do estado.
7. O protótipo envia no máximo um avanço e aguarda o nó e o débito. Ele encerra ao atingir o limite. Confira o resultado antes de aumentar os limites.

**F9** interrompe novos cliques. O botão **PARAR** tem o mesmo efeito. Uma ação já enviada pode terminar no servidor; parar não desfaz consumo nem fecha automaticamente uma confirmação aberta.

Mover o Conduíte dentro do jogo, mudar nível/item, redimensionar a janela ou perder foco interrompe a execução. Recalibre os controles após essas mudanças. Mover somente a janela do jogo na área de trabalho é tratado pelas coordenadas relativas à área cliente, desde que o tamanho permaneça igual.

As calibrações não são persistidas nesta versão: são refeitas ao abrir o aplicativo.

## Habilitar tentativas com retorno à raiz

Para mais de uma tentativa e orçamento de reset maior que zero:

1. Calibre também **Separar Almas**.
2. Confira os limites de tentativas, avanços/Panaceias, resets/Elixires e tempo e inicie.

Ao detectar um ramo que não alcança o alvo, o protótipo clica em Separar Almas, aguarda 0,8 segundo e envia **Y pressionado e solto, uma única vez**. Antes do Y, exige foco no jogo e estado do Conduíte inalterado. Depois exige retorno à raiz, débito de um Elixir e manutenção do recurso de exploração. Resultado incerto encerra por timeout, sem reenviar.

**Não há reconhecimento do texto ou da presença da pergunta nesta versão.** O intervalo de 0,8 segundo pressupõe que ela abriu após o clique; se abrir com atraso, o Y pode não confirmar. Não interaja com outros diálogos durante a execução. O reset com Y ainda precisa de teste operacional no jogo.

Os limites são totais por execução: com **1 avanço**, o programa envia um único avanço, mesmo que o ramo continue correto. Para percorrer vários nós, aumente Avanços / Panaceias. Tentativas conta o percurso inicial e cada reinício; não conta cada nó. Os padrões continuam 1 tentativa, 1 avanço e 0 resets.

## Sucesso e Conversão de Alma

- Se o atributo alvo já estiver ativado, encerra sem gastar recursos, mesmo que o nó atual esteja na raiz.
- Se chegar à folha alvo e o atributo for ativado automaticamente, encerra com sucesso.
- Se chegar à folha alvo mas outro atributo continuar ativado, **pausa e informa que a Conversão de Alma precisa ser aplicada manualmente**. A confirmação de substituição de atributo não foi automatizada nesta versão.

Isso evita declarar sucesso somente porque o ponto luminoso chegou à folha. Não há suporte a itens especiais/bônus neste protótipo; a presença do item é detectada por leitura e bloqueia a execução.

## Limites e recuperação

- Uma única operação pendente por vez.
- Nenhuma repetição automática de uma operação cujo resultado ficou incerto.
- Um avanço deve levar a um filho do nó anterior e debitar uma unidade de exploração.
- Um reset deve retornar à raiz, debitar um Elixir e manter o contador de exploração.
- Mudança do atributo ativado durante reset interrompe a execução para conferência.
- Limites de ações e consumo são conferidos separadamente. Zero resets é permitido.
- Alteração de processo, item, posição de inventário, nível, topologia ou posição do diálogo interrompe a execução.
- As árvores com alertas na extração, incluindo os níveis 9, 29 e 55 dessa entrada, estão bloqueadas para execução.

Os contadores agregam os IDs conhecidos de Panaceia e Elixir dessa entrada. Não contemplam compras, recargas ou consumo externo durante a execução; uma mudança incompatível interrompe o teste.

Registros de cada execução ficam em **`logs/`**, com estado antes/depois, ações, limites, motivo e categoria de parada e envio da tecla Y. Nenhum dado é enviado pela aplicação a serviços externos.

## Como a leitura de memória funciona

`0x140000000` é a base preferida usada na análise; **não é um ponteiro fixo do item**. A base real do módulo é descoberta no processo aberto. Os endereços da análise são convertidos em RVAs e aplicados à base descoberta.

Foi validado por leitura o processo `elementclient_64_beta.exe` aberto pelo usuário. A base observada era `0x140000000`. O arquivo tinha hash geral diferente do executável inicialmente fornecido, mas todas as nove seções PE comparadas tinham conteúdo e layout idênticos; as diferenças estavam fora dessas seções. O protótipo exige essa correspondência de seções e confere trechos de código em memória antes de resolver os objetos.

Não há varredura geral da memória. A cadeia parte do gerenciador em `base + 0x1c18300`, consulta a chave de mediador em `base + 0x1be887c` e percorre a estrutura de buckets identificada no Ghidra. São conferidas as tabelas virtuais do mediador, item e janela.

Campos lidos e validados:

| Campo | Origem relativa |
|---|---|
| Item selecionado | `mediador + 0x40` |
| Janela da árvore | `mediador + 0x30` |
| Nível/linha selecionada | `janela + 0x3c0` |
| Nó atual da linha `t` | `item + 0x15f + t` |
| Nó de atributo ativado | `item + 0x1c3 + t` |
| Identificador do item | `item + 0xc` |
| Quantidade no inventário | `item + 0x14` |
| Item especial inserido | Ponteiro de dados em `controle + 0x148` |
| Posição/tamanho do diálogo | `janela + 0xe0`, quatro inteiros |

O handle do jogo solicita somente `PROCESS_QUERY_INFORMATION | PROCESS_VM_READ`. Não há `WriteProcessMemory`, injeção, chamada remota de funções, envio de pacotes ou mudança de probabilidades. Os cliques passam por `SendInput` na área de trabalho, após checar foco, janela, tamanho e estado.

Referências das APIs: [ReadProcessMemory](https://learn.microsoft.com/en-us/windows/win32/api/memoryapi/nf-memoryapi-readprocessmemory), [snapshots de processos e módulos](https://learn.microsoft.com/en-us/windows/win32/toolhelp/snapshots-of-the-system).

## Validação realizada

- **Leitura ao vivo:** item `64111` (Peso), árvore `6387`, nível 91, nó atual 1, atributo ativado 0, 2701 recursos de exploração e 1091 Elixires. Coincide com o teste manual do usuário.
- **Interface do protótipo:** abriu, leu o jogo, apresentou 16 folhas do nível 91 e selecionou localmente o alvo 30 com caminho `1 → 3 → 7 → 15 → 30`. O teste não enviou entrada ao jogo.
- **30 testes automatizados:** leitura simulada, inventário, planejamento, limites, estabilidade, timeout, reset, sequência clique/Y, foco, parada manual, falha parcial de entrada e ausência de reenvio. Todos passaram; nenhum envia entrada real ao jogo.
- **Logs operacionais do usuário em 11/12/2026:** `20261211_212934_480663` confirmou `1 → 3`, Panaceias `2700 → 2699`; `20261211_212956_755981` confirmou `3 → 7`, Panaceias `2699 → 2698`. Ambos encerraram pelo limite configurado de um avanço, sem evento de erro. Elixires permaneceram em `1090`.

O ciclo de reset com Y ainda não foi validado no jogo. A versão 0.2 distingue parada normal por limite (`outcome=limit`), sucesso, conversão manual e falhas. Os logs existentes foram preservados.

Ferramentas de diagnóstico, sem cliques:

```powershell
python app.py --diagnose
python -m unittest discover -s tests -v
```

O arquivo `client_profile.json` limita a versão suportada. Uma versão diferente bloqueia a conexão; os offsets precisam ser revalidados, não ajustados por tentativa e erro.
