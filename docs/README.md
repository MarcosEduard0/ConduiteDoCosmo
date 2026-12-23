# Documentação

## Uso atual

- [Correção .NET 0.7.1](CORRECAO_CONFIRMACAO_071.md): reconhecimento da pergunta real de Separar Almas, um Y testado e foco solicitado só ao iniciar.

- [Progressão automática .NET 0.7.0](PROGRESSAO_AUTOMATICA.md): diagnóstico prévio, estratégias, arquitetura, evidências e testes.

- [Interface .NET 0.5](INTERFACE_05.md): visual e seleção máxima por nível.

- [Ghidra no workspace](USAR_GHIDRA.md): caminhos, banco e exportação.
- [Aplicação .NET](../dotnet/README.md): calibração, execução e parada.
- [Atualização .NET 0.5.2](ATUALIZACAO_SEGUNDO_PLANO_052.md): entrada em segundo plano integrada e limites da validação.
- [Correção .NET 0.5.3](CORRECAO_Y_053.md): Y pela fila de teclado, confirmado no jogo com um Elixir debitado.
- [Organização do workspace](ORGANIZACAO.md): limpeza e preservação dos arquivos.

## Evidências e investigação

- [Cliente e funções identificadas](RELATORIO_CLIENTE.md).
- [Fonte do servidor](ANALISE_SERVIDOR.md).
- [Dados e interface](ANALISE_DADOS_E_INTERFACE.md).
- [Validação manual](VALIDACAO_MANUAL.md).
- [Investigação de entrada em segundo plano](SEGUNDO_PLANO.md): mecanismo do RoleteAnel, comparação com o Conduíte e proposta mínima ainda sem implementação.
- [Teste real de clique em segundo plano](TESTE_SEGUNDO_PLANO.md): avanço confirmado com o editor cobrindo o jogo; uma Panaceia consumida, sem Y ou reset.

## Histórico

- [Protótipo Python removido](historico/PROTOTIPO_01.md) e [suas instruções históricas](historico/PYTHON_README.md).
- [Migração para .NET](historico/MIGRACAO_DOTNET.md).
- [Atualização .NET 0.4](historico/ATUALIZACAO_DOTNET_04.md).

Os relatos históricos descrevem as versões e os testes daquela etapa. Para executar a aplicação atual, consulte o guia .NET acima.

- [Investigação de navegação entre níveis](NAVEGACAO_NIVEIS.md): histórico da implementação retirada em 13/12; reutilizada como referência da versão 0.7.0.

git add .
git commit -m "feat: adicionar auto-updater e workflow de release"
git push origin master
git tag v0.7.3
git push origin v0.7.3
