# Conduíte do Cosmo

Interface 0.5: tema azul-marinho, imagem fundo.png embutida no grafo, painéis de conexão/controles/execução/dicas, legenda e log com horários. Ao abrir ou mudar de nível, a folha de maior valor é pré-selecionada; escolhas manuais são mantidas enquanto o nível não muda. A linha dourada mostra o caminho até o nó atual. Não foram acrescentados pausa nem reset manual.


Ao sair da árvore ou perder a leitura, o mapa e o alvo anterior são limpos e a orientação aparece no centro do mapa. As ações ficam desabilitadas até uma árvore voltar a estar disponível. Ao reabrir, escolha novamente a folha alvo.


Workspace da aplicação Windows e da investigação do cliente Perfect World. Abra [ConduiteDoCosmo.code-workspace](ConduiteDoCosmo.code-workspace) no VS Code; as instruções para a IA ficam em [AGENTS.md](AGENTS.md).

## Aplicação atual

Execute [dotnet/iniciar.bat](dotnet/iniciar.bat). Código-fonte: [ConduiteDoCosmo.sln](dotnet/src/ConduiteDoCosmo.sln). Leia [as instruções da aplicação](dotnet/README.md) para conectar, calibrar e iniciar.

A versão C#/.NET 0.5.2 lê o estado pela memória e envia cliques/teclas à janela do jogo, permitindo usar outro aplicativo em primeiro plano. Mantenha o jogo aberto, sem minimizar. Ctrl+A calibra Exploração e Separar Almas; F9 interrompe. Depois de INICIAR, tenta até ativar o alvo ou esgotar Panaceia/Elixir, sem teto total de tempo ou tentativas. Conversão de Alma permanece manual quando há substituição de atributo. Abrir o programa não inicia tentativas.

O clique de avanço em segundo plano foi confirmado no jogo com outra janela cobrindo-o. A versão 0.5.2 integra esse transporte e o envio direcionado de Y; o fluxo de reset foi testado numa janela de ensaio, e sua confirmação operacional em segundo plano no jogo permanece pendente. Veja o [teste real](docs/TESTE_SEGUNDO_PLANO.md) e a [entrega 0.5.2](docs/ATUALIZACAO_SEGUNDO_PLANO_052.md).

## Investigação com Ghidra

O binário preservado está em `entradas/binarios/`. A cópia do projeto analisado fica em `investigacao/ghidra/`; ela contém o executável inteiro, podendo apoiar outras funcionalidades da mesma versão. A instalação do Ghidra/JDK permanece externa e é configurada em [ferramentas/ghidra.psd1](ferramentas/ghidra.psd1).

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Verificar
```

Veja [o guia do Ghidra](docs/USAR_GHIDRA.md) para exportar evidências ou abrir a GUI. Use a skill `$automacao-windows-ghidra` para novas investigações; cada funcionalidade e versão precisa das próprias evidências.

## Onde encontrar

| Pasta | Conteúdo |
|---|---|
| `dotnet/` | Aplicação atual, fonte, distribuição e validações |
| `entradas/` | Binário, elements.data e XML preservados |
| `investigacao/ghidra/` | Projeto Ghidra, configuração da cópia e validação |
| `evidencias/cliente/` | Assembly, descompilação e referências |
| `evidencias/servidor/` | Fonte fornecida para comparação |
| `evidencias/dados_extraidos/` | Dados extraídos e registro de integridade |
| `evidencias/observacoes/` | Observações das capturas e testes manuais |
| `ferramentas/` | Extrator, verificador MPPC e integração Ghidra |
| `docs/` | Guias e relatórios; comece pelo [índice](docs/README.md) |
| `docs/historico/` | Protótipo e relatos de evolução da implementação |
| `evidencias/historico/python/` | Logs e validações da versão Python removida |

Logs da aplicação atual ficam em `dotnet/aplicativo/logs/`; os anteriores em `evidencias/historico/python/logs/`. Eles foram preservados. Use somente um automatizador no jogo por vez.

O banco `.rep`, caches e saídas de compilação ficam ocultos nas buscas usuais do workspace, mas continuam no disco. Não separe `.gpr` de `.rep` e não remova locks para forçar abertura do Ghidra.
