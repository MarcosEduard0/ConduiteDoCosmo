# Teste isolado de clique em segundo plano

Ferramenta de investigação; não altera nem publica o Conduíte. Carrega o catálogo e o leitor já existentes na DLL informada, validando o perfil do cliente antes de obter o estado. O acesso ao processo continua restrito a consulta/leitura.

O modo `confirm`, acrescentado no diagnóstico da 0.5.3, chama o `Native.PressY` da DLL informada para confirmar somente uma pergunta já aberta. Exige autorização específica de até um Elixir, baseline idêntico, jogo sem foco e janela estável. Não abre reset nem envia clique. Aguarda raiz, débito de um Elixir, Panaceias e atributo preservados, sem repetir o Y.

```powershell
dotnet investigacao/testes/EntradaSegundoPlano/bin/Release/net10.0-windows/EntradaSegundoPlano.dll confirm dotnet/aplicativo/ConduiteDoCosmo.dll PID evidencias/cliente/nome_novo_confirmacao evidencias/cliente/nome_novo_inspecao/before.json
```

O modo `click` envia **um único par** `WM_LBUTTONDOWN`/`WM_LBUTTONUP` ao HWND do jogo com `SendMessageTimeoutW`, com 5 ms entre as mensagens. O alvo é o botão Exploração do Nódulo, em coordenadas cliente previamente conferidas. Não há Y, reset, repetição de operação ou fallback de entrada. Requer autorização de teste com consumo: até uma Panaceia nesta operação.

O orçamento de uma ação é exclusivo deste teste. Não altera a escolha de execução sem teto total da aplicação.

## Compilar e ensaiar sem jogo

Na raiz do workspace:

```powershell
dotnet build investigacao/testes/EntradaSegundoPlano/EntradaSegundoPlano.csproj -c Release
dotnet investigacao/testes/EntradaSegundoPlano/bin/Release/net10.0-windows/EntradaSegundoPlano.dll --self-test evidencias/cliente/nome_novo_transporte
```

O ensaio usa uma janela própria fora da tela, sem ativação: confere o par de mensagens, X/Y, recebimento com `LRESULT=0`, timeout de uma mensagem inofensiva e preservação do foreground. Não envia mensagens ao jogo.

## Inspeção e operação real

```powershell
dotnet investigacao/testes/EntradaSegundoPlano/bin/Release/net10.0-windows/EntradaSegundoPlano.dll inspect dotnet/aplicativo/ConduiteDoCosmo.dll PID evidencias/cliente/nome_novo_inspecao
```

Conferir `before.json`, a posição/calibração do botão e a autorização. O screenshot é a composição visível da tela sobre a área do jogo; com o jogo coberto, mostra a janela que o cobre. Ele não é uma captura oculta do render do jogo.

```powershell
dotnet investigacao/testes/EntradaSegundoPlano/bin/Release/net10.0-windows/EntradaSegundoPlano.dll click dotnet/aplicativo/ConduiteDoCosmo.dll PID evidencias/cliente/nome_novo_clique X Y evidencias/cliente/nome_novo_inspecao/before.json
```

O jogo deve estar aberto, sem foco, não minimizado; o usuário mantém o editor em primeiro plano durante a observação. A ferramenta não ativa janelas. F9 cancela antes do par ou durante a observação; se o DOWN foi aceito, envia o UP para liberar o botão antes de verificar cancelamento. Uma mensagem com falha/timeout é resultado incerto e encerra o teste sem repetir a operação.

O envio exige estado idêntico ao da inspeção, janela/PID/geometria estáveis, ausência de animação/item especial/candidato, recursos e uma saída válida do nó atual. Após enviar, aguarda até 15 segundos e exige avanço a um filho direto, débito de exatamente uma Panaceia, nenhum Elixir gasto e estabilização por 2,5 segundos. Mudança de foreground, identidade, janela ou consumo interrompe. O retorno nativo da mensagem é registrado separadamente do efeito no jogo.

Saídas sempre em pasta nova: `before.json`, screenshot visível, `eventos.jsonl` e, quando a observação termina normalmente, `after.json`/screenshot. Não reutilizar a pasta de uma falha nem repetir uma ação cujo resultado ficou incerto.
