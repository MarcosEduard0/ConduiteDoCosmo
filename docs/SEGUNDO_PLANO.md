# Conduíte em segundo plano — investigação inicial

Data: 13/12/2026, horário de Brasília. Etapa: investigação estática e comparação de fontes, conforme `handoff.md`. Nenhuma alteração no código da aplicação, publicação ou comando ao jogo nesta etapa.

Atualização posterior: [um clique real em segundo plano foi confirmado](TESTE_SEGUNDO_PLANO.md), com avanço de nó e uma Panaceia consumida. A aplicação permaneceu sem alterações; o resultado e suas limitações estão registrados separadamente.

Entrega posterior: [a versão 0.5.2 integrou a entrada em segundo plano](ATUALIZACAO_SEGUNDO_PLANO_052.md). O restante deste documento preserva a etapa inicial de investigação.

## Resultado

O **Perfect World RoleteAnel usa `SendMessage`**, enviando `WM_LBUTTONDOWN` e `WM_LBUTTONUP` diretamente ao `MainWindowHandle` do processo selecionado. Ele converte as coordenadas para a área cliente e não precisa mover o cursor nem exigir que o jogo esteja em primeiro plano para fazer essas chamadas.

Esse mecanismo é uma referência concreta para substituir os cliques globais do Conduíte. **Ainda não comprova o funcionamento do Conduíte em segundo plano:** o RoleteAnel não envia Y, e os controles das duas funcionalidades podem tratar a entrada de maneira diferente. A confirmação por Y permanece a principal pendência para a execução completa.

A menor proposta fica concentrada em `Native.cs`, `MainForm.StartRun` e `Runner.cs`. A primeira condição a validar é jogo aberto, não minimizado, sem foco, inclusive coberto por outra janela. Minimização e ocultação são condições distintas e permanecem sem comprovação.

## Identidade e método

- Binário preservado: `entradas/binarios/elementclient_64.exe`.
- SHA-256 conferido: `1d94b83f312f6c32386e0006d183534d3a687bdc80734d1513c15fef639cd795`.
- Arquitetura: PE32+, x64 (`0x8664`); base preferida e base do banco: `0x140000000`.
- FileVersion/ProductVersion do recurso: `1,0,0,8906`. Isso identifica o arquivo preservado; não atesta um processo em execução nesta sessão.
- Ghidra 11.0.3 e JDK 17, conforme `ferramentas/ghidra.psd1`.
- Banco reutilizado: `investigacao/ghidra/ConduitStatic.gpr` e `.rep`.
- Descoberta e exportações executadas sequencialmente com `-readOnly -noanalysis`. Não foram criadas funções, aplicados patches ou removidos locks.
- A fonte fornecida em `ghidra-master/Codigo Fonte/codigo_fonte/source` contém os diretórios `cgame`, `cnet` e relacionados, mas não foi localizada nela a implementação de entrada Win32/AUI pesquisada. Ela não foi usada como prova do tratamento da interface.

Os endereços abaixo são VA/RVA desse binário. São referências para investigação, não chamadas internas propostas para a automação.

## Como o RoleteAnel faz

Referência externa: `C:\Users\Marcos Eduardo\Desktop\Programas PW\Projetos\Perfect World RoleteAnel\RoletarAnel`. Não foram encontrados `AGENTS.md` nessa árvore ou nos diretórios ancestrais consultados.

| Evidência | Local |
| --- | --- |
| Declara `WM_LBUTTONDOWN=0x201`, `WM_LBUTTONUP=0x202`, `MK_LBUTTON=1` e `SendMessage` | `Roletar.cs:25-37` |
| Obtém `Process.GetProcessById(_pid).MainWindowHandle`; abre memória apenas para leitura/consulta | `Roletar.cs:147-155` |
| Converte os três pontos capturados de tela para cliente com `ScreenToClient` | `Roletar.cs:130-134`, `158-160` |
| Aciona o botão de reprodução pelo mesmo método de clique usado nos outros botões | `Roletar.cs:178`, `213`, `225`, `229` |
| Empacota X/Y em `lParam`, envia DOWN, espera 5 ms e envia UP | `Roletar.cs:775-781` |
| Restaura/ativa a própria interface do automatizador antes do worker | `MainForm.cs:426-445` |

Comprovado no código: envio direcionado ao HWND, sem `SendInput`, `SetCursorPos` ou exigência de foreground nesse caminho. O acionamento da própria janela do automatizador é coerente com essa intenção de uso.

Limitações da referência:

- O código de entrada consultado não envia `WM_KEYDOWN`, `WM_KEYUP`, `WM_CHAR` ou Y. Os três controles são acionados por mouse.
- Não valida minimização/ocultação do jogo, mudança de tamanho, identidade posterior do HWND ou resultado de cada envio.
- `ScreenToClient` tem retorno ignorado; `SendMessage` é síncrono e não tem timeout nesse projeto.
- A conversão de coordenadas ocorre ao iniciar. Isso não deve substituir a calibração relativa já existente no Conduíte.
- O funcionamento relatado pelo usuário é evidência contextual. Não foi executado nem retestado o RoleteAnel nesta sessão.

## Por que o Conduíte atual depende do foco

| Ponto | Comportamento atual | Implicação |
| --- | --- | --- |
| `Native.cs:42-47` | `Focus` restaura janela minimizada e tenta trazê-la para frente | A execução tenta tomar foco |
| `MainForm.cs:248-252` | Valida calibrações e exige sucesso de `Native.Focus` | Pode falhar antes de criar o worker |
| `Runner.cs:28-36` | Espera inicial de três segundos e foreground no início e a cada ciclo | Perder foco interrompe |
| `Native.cs:71-80` | `Check` exige foreground; clique exige ponto descoberto e move cursor | Outra janela cobrindo o botão bloqueia a ação |
| `Native.cs:81-103` | `Click` e `PressY` enviam eventos globais via `SendInput` | Simplesmente retirar as guardas de foco direcionaria entrada à janela errada |
| `Native.cs:49-68` | `Window` rejeita minimização; captura já armazena X/Y relativos | A calibração é aproveitável para mensagens direcionadas |
| `Runner.cs:47-56` | Releitura antes da ação e antes de Y; uma ação pendente no planejador | Preservar essas confirmações e o registro de incerteza |

O leitor de memória não exige foreground. O `Anchor` atual contém item, nível e posição do diálogo (`Domain.cs:84`); ele não equivale à identidade do HWND. Uma futura implementação precisa verificar também o destinatário Windows e sua associação ao PID.

## O que o Ghidra confirmou nesta sessão

As pastas citadas ficam em `evidencias/cliente/` e incluem `program.tsv`, `targets.tsv`, `references.tsv`, `calls.tsv`, Assembly, descompilação e log, quando produzidas pelo exportador padrão.

| Função (VA / RVA) | Achado estático | Evidência |
| --- | --- | --- |
| `FUN_14095a630` / `0x95a630` | Loop chama `PeekMessageW`, filtragem e, quando não consumida, `TranslateMessage`/`DispatchMessageW` | `segundo_plano_entrada_20261213` |
| `FUN_14095ef90` / `0x95ef90` e `FUN_140870de0` / `0x870de0` | Há pré-processamento e encaminhamento por objetos/controles antes do despacho comum | `segundo_plano_despacho_20261213`, `segundo_plano_mensagens_20261213` |
| `FUN_140afae40` / `0xafae40` | Consulta `GetAsyncKeyState`; zera estados de teclas quando o byte `game+0x760` é zero | `segundo_plano_entrada_20261213` |
| `FUN_140afb1c0` / `0xafb1c0` | Atualiza entrada chamando a rotina anterior e métodos virtuais | `segundo_plano_mensagens_20261213` |
| `FUN_140afb120` / `0xafb120` | Existe caminho que usa `GetCursorPos` e `ScreenToClient(game+0x538)` | `segundo_plano_despacho_20261213` |
| `FUN_140afadc0` / `0xafadc0` | Usa `GetCapture`, `SetCapture` e `ReleaseCapture` para o HWND em `game+0x538` | `segundo_plano_despacho_20261213` |
| `FUN_1403c17b0` / `0x3c17b0` | Handler de `Btn_Clear` cria callback com modo zero, texto `0x4462` e caixa de modo 4 | `segundo_plano_mensagens_20261213` |
| `FUN_1409880b0` / `0x9880b0` e `FUN_141169810` / `0x1169810` | Wrapper associa a caixa ao callback; construtor monta texto e os dois botões para modo 4 | `segundo_plano_confirmacao_20261213`, `segundo_plano_caixa_20261213` |
| `FUN_1403c2790` / `0x3c2790` | Callback só prossegue com resposta afirmativa; verifica recursos e solicita operação 2 | `segundo_plano_mensagens_20261213` |
| `FUN_140a90d40` / `0xa90d40` | Filtro distingue Y (`0x59`) e N (`0x4e`) sem modificadores | `segundo_plano_confirmacao_20261213` |
| `FUN_140b2f370` / `0xb2f370` e `FUN_140b2f440` / `0xb2f440` | Getters do atributo ativado e do nó atual, respectivamente | `segundo_plano_entrada_20261213` |

O filtro Y/N é usado em rotinas de configuração de atalhos (`segundo_plano_botoes_20261213`). **Ele não é o handler comprovado da confirmação.** Sua presença não demonstra que enviar `WM_KEYDOWN(Y)` à janela principal confirme o reset.

Também não se estabeleceu o significado exato do byte `game+0x760`, nem que as consultas ao cursor real participem do clique específico do Conduíte. São motivos concretos para testar mouse e teclado separadamente; não provam inviabilidade da abordagem.

Limites da análise: `0x140a500f5` não pertenceu a função resolvida no banco e permaneceu `UNRESOLVED`; nenhum limite foi forçado. As strings-alvo `0x14143c430` e `0x14143c438` não produziram xrefs na exportação; os usos numéricos aparecem na descompilação do construtor. A busca por `CMP` com operando `0x59` foi restrita a faixas de UI/entrada e não é prova de ausência de outras rotas de Y, switches ou transformação em caracteres.

## Menor alteração proposta — ainda não implementada

1. **`Native.cs`:** manter a captura atual por Ctrl+A e usar diretamente X/Y da área cliente. Acrescentar envio de DOWN/UP ao HWND validado, sem mover o cursor. Conferir associação ao PID, validade, visibilidade, tamanho, ausência de minimização e identidade do destinatário antes de enviar. Manter as validações de item, árvore e posição do diálogo.
2. **Limitar a espera de cada mensagem:** avaliar `SendMessageTimeoutW` com prazo curto e flags adequadas em lugar de copiar o `SendMessage` sem prazo do RoleteAnel. O retorno do transporte e o `LRESULT` da mensagem são coisas diferentes: zero em `LRESULT` não significa necessariamente falha. Timeout significa resultado incerto; não repetir o clique nem cair automaticamente para `SendInput`.
3. **`MainForm.StartRun`:** substituir a tentativa obrigatória de focar pelo preparo/validação da janela destinatária. Aproveitar as calibrações existentes e vincular o HWND à execução.
4. **`Runner.cs`:** substituir as exigências de foreground e a instrução de focar por validação da janela/estado. Preservar uma ação pendente, releituras, espera de animação, consumo reconciliado, timeout por ação, F9 e parada ao atingir alvo ou esgotar recursos.
5. **Y como etapa própria:** investigar/testar uma única sequência direcionada de pressionar/soltar, com código virtual, scan code e bits de `lParam` coerentes. Não assumir que `WM_CHAR` e `WM_KEYDOWN` são equivalentes. A pergunta atual não é reconhecida pela aplicação; a alteração do transporte não resolveria essa limitação. Se a rota de teclado não funcionar, registrar o bloqueio antes de ampliar calibração ou acrescentar um terceiro clique.

A documentação Microsoft confirma o despacho síncrono e a restrição de integridade/UIPI de [SendMessage](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-sendmessage), os retornos e prazos de [SendMessageTimeoutW](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-sendmessagetimeoutw), as coordenadas cliente de [WM_LBUTTONDOWN](https://learn.microsoft.com/en-us/windows/win32/inputdev/wm-lbuttondown) e os campos de [WM_KEYDOWN](https://learn.microsoft.com/en-us/windows/win32/inputdev/wm-keydown). Esses contratos não garantem que um controle particular do jogo aceite a mensagem. Uma diferença de integridade entre os processos pode bloquear o envio e deve ser diagnosticada, sem contorno de proteção.

## Validação necessária

| Etapa futura | Critério de aceitação |
| --- | --- |
| Janela de teste inofensiva, pertencente ao teste | Recebe DOWN/UP e tecla direcionados; outro aplicativo conserva foco e cursor; cancelamento e falha/timeout não repetem ação |
| Leitura do jogo sem ações | Identidade, calibração e estado continuam coerentes com outra janela em foco; rejeita HWND trocado, janela indisponível, tamanho ou diálogo alterados |
| Clique real, operação e orçamento expressamente autorizados | Uma única ação produz exatamente a transição e o débito esperados com jogo sem foco; sem deslocar cursor ou transferir foco |
| Reset real, autorizado separadamente | Uma abertura de pergunta e uma confirmação; raiz, Elixir e atributo preservado reconciliados; parar em qualquer ambiguidade |
| Janela coberta, em seguida testes de minimização/ocultação se solicitados | Registrar cada condição separadamente; não extrapolar resultado de janela aberta para minimizada/oculta |

F9 interrompe novos comandos; uma ação já recebida pode terminar e uma pergunta pode permanecer aberta. Falha parcial exige registrar o evento pendente; eventual liberação de botão/tecla deve ser tratada como limpeza de entrada, sem repetir a operação de negócio.

## Validação realizada e arquivos preservados

- Leitura dos fontes efetivos de RoleteAnel e Conduíte e dos diffs relevantes já existentes. O estado não commitado anterior foi preservado.
- Verificação atual do hash, arquitetura e recurso de versão do binário preservado.
- Ghidra executado de fato; exportações padrão com código de saída zero. Descoberta reproduzida com saída nativa registrada em `segundo_plano_descoberta_validada_20261213/execucao.json`. As primeiras capturas de descoberta tiveram status 1 no shell, apesar de produzirem arquivos e mensagem final; foram preservadas e substituídas como referência pela execução verificada com código zero.
- Fontes consultados e respectivos hashes registrados em `segundo_plano_descoberta_validada_20261213/comparacao.json`. Nenhuma compilação ou teste da aplicação foi necessário nesta etapa, pois seu código não foi alterado.
- Sem teste operacional de entrada, leitura de memória do jogo nesta sessão, clique, Y, reset ou consumo. Os 1.562 checks históricos não validam o transporte proposto.

Reprodução da descoberta, sempre com um nome novo e banco fechado na GUI:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File investigacao/ghidra/scripts/ExportBackgroundInputDiscovery.ps1 -NomeSaida segundo_plano_nova_descoberta
```

Os arquivos `investigacao/ghidra/alvos-segundo-plano-*.txt` reproduzem cada exportação usando o wrapper já documentado em `USAR_GHIDRA.md`. Os scripts novos são ferramentas de investigação; não integram a aplicação.
