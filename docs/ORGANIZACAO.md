# Organização do workspace

O workspace principal continua sendo ConduiteDoCosmo. A aplicação permanece em dotnet/; o Ghidra continua instalado no caminho externo configurado. Não foram alterados o código executável da aplicação, os perfis, os arquivos de entrada, o banco Ghidra, as evidências de investigação ou os logs.

Foram organizados os três relatos de evolução em docs/historico/, com atualização de links; reescritos o README principal e o índice da documentação; criado o arquivo ConduiteDoCosmo.code-workspace; removidos caches Python gerados e uma pasta vazia de exportação incompleta, se presente. As exclusões do Git/editor evitam novos caches e buscas no banco grande do Ghidra. Os logs permanecem nos mesmos caminhos.

Após a organização inicial, o usuário solicitou remover a aplicação Python. Seu código e inicializador foram removidos; logs e validações foram arquivados em evidencias/historico/python/. Cópias de dados em dotnet/src/assets pertencem aos recursos embutidos usados pela compilação e não foram removidas como duplicações.

O registro detalhado fica em [evidencias/organizacao/limpeza.json](../evidencias/organizacao/limpeza.json). Não foi iniciado nenhum comando no jogo durante a organização.
