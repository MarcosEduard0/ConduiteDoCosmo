# Clique em segundo plano — teste real confirmado

Atualização posterior: o transporte foi integrado e publicado na [versão 0.5.2](ATUALIZACAO_SEGUNDO_PLANO_052.md). As afirmações abaixo sobre a aplicação sem alterações se referem ao momento do teste isolado.

13/12/2026, 11:45, horário de Brasília. Teste solicitado pelo usuário após a investigação inicial e executado com uma ferramenta isolada, sem alterar ou publicar a aplicação.

**O botão Exploração do Nódulo aceitou um clique direcionado ao HWND do jogo enquanto o VS Code estava em primeiro plano e cobria o jogo.** A leitura confirmou avanço a um filho direto e consumo de exatamente uma Panaceia.

| Campo | Antes | Depois |
| --- | --- | --- |
| Nível / árvore | 74 / 6388 | 74 / 6388 |
| Nó atual | 2 | 4 |
| Atributo ativado | 24 | 24 |
| Panaceias | 1.874 | 1.873 |
| Elixires | 539 | 539 |
| Janela em primeiro plano | VS Code, PID 23440, HWND 9572838 | A mesma |
| Cursor na tela | X=1549, Y=676 | X=1549, Y=676 |

## Condições e entrada

- Jogo: `elementclient_64_beta.exe`, PID 49428; HWND 3084878; base `0x140000000`.
- Área cliente 1920×1032, origem (0,0), janela aberta e não minimizada.
- Leitor e catálogo carregados da DLL da distribuição 0.5.0. O leitor validou arquitetura, seções PE e guardas de código antes da leitura. Hash integral do executável em uso: `64aa608360362ec6db58d03fb35c4ef78ced4d61b4c11c5a046d17ba55373558`; não foi tratado como idêntico ao hash integral do binário preservado no Ghidra.
- Calibração recente X=1247, Y=867, relativa à área cliente, compatível com a geometria lida. A posição do botão foi conferida também em captura do jogo e no layout extraído.
- Um par `WM_LBUTTONDOWN`/`WM_LBUTTONUP`, via `SendMessageTimeoutW`, equivalente ao despacho síncrono por janela usado no RoleteAnel, acrescido de prazo por mensagem. Sem movimento programático de cursor ou entrada global.
- DOWN em 11:45:01.822 e UP em 11:45:01.852, ambos com transporte aceito, `LRESULT=0` e erro zero. O intervalo pedido de 5 ms não implica precisão de 5 ms; o intervalo observado foi de aproximadamente 31 ms.
- Primeiro estado posterior às 11:45:01.962: nó 4, débito de uma Panaceia, animação em andamento. Animação terminou na leitura de 11:45:03.937; a ferramenta aguardou mais 2,5 segundos de estabilidade e terminou.
- O HWND em foreground foi conferido durante a observação e permaneceu sendo o do editor. As posições do cursor antes e depois coincidem; a ferramenta não chama API para mover o cursor.

## Preparação e tentativas sem envio

O ensaio do transporte numa janela própria confirmou DOWN/UP, coordenadas, retorno de processamento zero, detecção de timeout e foreground preservado. A primeira execução desse ensaio falhou apenas ao serializar um valor nativo `UIntPtr`; os campos foram convertidos para `UInt64`, e o ensaio foi repetido com sucesso. Nenhum ensaio enviou mensagens ao jogo.

As duas primeiras invocações do teste real foram recusadas **antes de enviar mensagens**, porque o jogo estava em foreground. Uma tentativa de ativar o editor com `AppActivate` retornou verdadeiro, mas não mudou o foreground observado. O usuário então deixou o VS Code em primeiro plano e confirmou estar pronto. A terceira invocação executou o único par de mensagens ao jogo.

## Evidências

- [Antes](../evidencias/cliente/segundo_plano_teste_clique_v3_20261213/before.json), [eventos](../evidencias/cliente/segundo_plano_teste_clique_v3_20261213/eventos.jsonl) e [depois](../evidencias/cliente/segundo_plano_teste_clique_v3_20261213/after.json).
- [Ensaio do transporte aprovado](../evidencias/cliente/segundo_plano_teste_transporte_v2_20261213/resultado.json).
- Tentativas recusadas preservadas em `segundo_plano_teste_clique_20261213` e `segundo_plano_teste_clique_v2_20261213`, dentro de `evidencias/cliente/`.
- Capturas visíveis antes/depois em cada pasta. Com o jogo coberto, mostram o editor; a confirmação da transição vem da leitura de estado e recursos, não de render oculto.
- [Ferramenta e procedimento](../investigacao/testes/EntradaSegundoPlano/README.md), [código](../investigacao/testes/EntradaSegundoPlano/Program.cs) e [inventário/asserções](../evidencias/cliente/segundo_plano_teste_clique_v3_20261213/validacao.json).

## Alcance do resultado

Comprovado em execução: **um avanço por clique direcionado, em segundo plano e com o jogo coberto**, nesta instalação e geometria. Consumo total do teste: uma Panaceia e nenhum Elixir. Não houve confirmação por Y, reset, repetição automática nem sequência até alvo.

Abertura de Separar Almas, confirmação por Y, minimização e ocultação continuam sem teste operacional em segundo plano. A distribuição segue usando seu mecanismo anterior: este resultado autoriza tecnicamente avançar para a adaptação proposta, mas não significa que a versão instalada já execute em segundo plano.

Os hashes dos fontes e do executável da aplicação permaneceram iguais aos registrados antes do teste. A ferramenta compilou sem erros/avisos; não foi feita publicação.
