# Conduíte do Cosmo — C# / .NET 0.5.0

Interface 0.5: tema azul-marinho, imagem fundo.png embutida no grafo, painéis de conexão/controles/execução/dicas, legenda e log com horários. Ao abrir ou mudar de nível, a folha de maior valor é pré-selecionada; escolhas manuais são mantidas enquanto o nível não muda. A linha dourada mostra o caminho até o nó atual. Não foram acrescentados pausa nem reset manual.


Ao sair da árvore ou perder a leitura, o mapa e o alvo anterior são limpos e a orientação aparece no centro do mapa. As ações ficam desabilitadas até uma árvore voltar a estar disponível. Ao reabrir, escolha novamente a folha alvo.


Aplicativo Windows C# / .NET 10, WinForms, x64. Requer .NET Desktop Runtime 10 x64, disponível nesta máquina. O projeto Astrolábio foi consultado como referência de WinForms, leitura nativa e calibração por Ctrl+A.

## Usar

Abra `../iniciar.bat` ou `../aplicativo/ConduiteDoCosmo.exe`. Feche a versão anterior antes de abrir a atualização. Abrir não inicia tentativas; clique em Conectar / reconectar e selecione a folha alvo.

1. Clique em **Calibrar os dois — Ctrl+A**.
2. No jogo, posicione o cursor sobre **Exploração do Nódulo** e pressione **Ctrl+A**.
3. Posicione o cursor sobre **Separar Almas** e pressione **Ctrl+A** novamente.
4. A calibração termina e libera o atalho. Volte ao aplicativo, confira o alvo e clique em **INICIAR**; foque o jogo em até três segundos.

O atalho só lê a posição do cursor; não clica e não abre perguntas. Precisa do jogo em foco, com cursor sobre sua área. F9 ou PARAR cancela a calibração/execução. Para ajustar somente o segundo ponto, use Recalibrar Separar Almas — Ctrl+A. O atalho global fica registrado apenas durante a calibração, com repetição desabilitada; se estiver ocupado por outro aplicativo, o programa informa o conflito. Ele é liberado ao concluir, cancelar ou fechar.

**Não existem limites de tempo total, tentativas ou consumo.** Depois de INICIAR, o programa tenta até ativar o alvo ou acabar **Panaceia ou Elixir**, o que ocorrer primeiro. O consumo pode incluir todos os recursos disponíveis. Quando qualquer um deles chega a zero, encerra sem enviar outro comando. O sucesso no alvo tem prioridade se coincidir com o gasto do último recurso.

Também interrompe por parada manual, perda de foco, mudança de item/nível/janela ou erro. Não execute outro automatizador sobre o jogo ao mesmo tempo. Se chegar ao alvo mas precisar substituir um atributo anterior, pausa para **Conversão de Alma manual**.

## Execução e memória

O nó atual e os recursos são lidos por memória; o grafo vem das configurações extraídas. A base do módulo é descoberta dinamicamente e o perfil valida as seções PE e trechos de código. O handle solicita somente `PROCESS_QUERY_INFORMATION | PROCESS_VM_READ` e usa SafeProcessHandle.

As ações são cliques/teclas normais por SendInput, com conferências de foco, janela e estado. Não há escrita de memória, injeção, chamada remota ou envio de pacotes.

Reset: clique em Separar Almas → aguarda 0,8 segundo → confere foco/estado → envia Y pressionado e solto uma vez → exige leitura da raiz, débito de um Elixir e atributo ativado preservado. Sem OCR; o texto/presença da pergunta não são reconhecidos.

O timeout de **15 segundos por ação** permanece para detectar resultado incerto, sem reenvio. Não é um tempo máximo de execução. Mantém espera de estabilidade/animação, contagem e reconciliação do consumo. Itens especiais e árvores com alertas continuam bloqueados. Calibrações são refeitas ao reabrir ou mudar item/nível/posição/tamanho da janela.

Logs ficam em `aplicativo/logs/`; o evento inicial informa `mode=until_target_or_resources`. `outcome=resources` indica encerramento por falta de recurso. Tentativas, avanços e resets continuam sendo contados para exibição e auditoria.

## Código-fonte

Abra `src/ConduiteDoCosmo.sln` no Visual Studio. Na pasta src:

```powershell
dotnet build ConduiteDoCosmo.sln -c Release
dotnet bin/Release/net10.0-windows/ConduiteDoCosmo.dll --self-test
dotnet publish ConduiteDoCosmo.csproj -c Release --self-contained false -o ../aplicativo
```

Domain.cs contém catálogo/estado/planejador; Reader.cs valida e lê o cliente; Native.cs encapsula APIs; CalibrationSession.cs controla a sequência Ctrl+A; MainForm.cs implementa a tela; Runner.cs controla execução/log/cancelamento. Não usa pacotes NuGet externos.

## Validação em 11/12/2026

Compilação sem erros/avisos. **1562 verificações passaram**, incluindo 27 casos de caminhos comparados ao Python, leitura simulada, transições/débitos, timeout sem reenvio, sucesso no último recurso, esgotamento de cada recurso, calibração sequencial, cancelamento e rejeição de nível/janela alterados. Duas simulações ultrapassaram 100 tentativas e 600 segundos, encerrando somente por recursos.

Teste real da interface: leitura do nível 91 e registro/liberação de Ctrl+A na própria janela do aplicativo, sem gerar teclas ou cliques no jogo. A captura física por Ctrl+A sobre os dois botões e as ações da versão C# ainda precisam de teste operacional. As evidências estão em `validacao/`; as da versão anterior foram arquivadas em `validacao/0.3/`.

A aplicação Python foi removida. Seus logs e validações foram preservados em `evidencias/historico/python/`, relativo à raiz do workspace. A aplicação atual é exclusivamente .NET.
