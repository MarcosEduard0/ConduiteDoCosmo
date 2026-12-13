# Ghidra neste workspace

Abra `C:\Users\Marcos Eduardo\Desktop\Programas PW\Projetos\ConduiteDoCosmo` como workspace da IA. As instruções de descoberta ficam no `AGENTS.md` da raiz; a skill investigativa global é `automacao-windows-ghidra`.

O Ghidra permanece instalado fora do workspace. Sua distribuição funcional, não o código-fonte inteiro, é chamada pelo caminho em `ferramentas/ghidra.psd1`. Java, skill, binário e projeto também são configuráveis nesse arquivo. Se a instalação externa for movida, atualize os caminhos. O sandbox do novo workspace pode exigir autorização para executar a ferramenta externa; isso não significa que a investigação foi realizada antes de obter acesso.

## Estrutura criada

```text
AGENTS.md
entradas/binarios/elementclient_64.exe
entradas/binarios/elementclient_64.inventory.json
investigacao/ghidra/ConduitStatic.gpr
investigacao/ghidra/ConduitStatic.rep/
investigacao/ghidra/copia-projeto.json
investigacao/ghidra/alvos-exemplo.txt
ferramentas/ghidra.psd1
ferramentas/investigar-ghidra.ps1
evidencias/cliente/
```

O binário é uma cópia com hash conferido. O projeto e seu banco foram copiados juntos, com verificação de integridade, preservando os originais. O banco contém o executável inteiro: o nome histórico ConduitStatic não restringe a análise ao Conduíte. Metadados de importação podem ainda citar o caminho original; o programa analisado está no banco copiado.

## Conferir e exportar

Na raiz do workspace:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Verificar

powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Exportar -Alvos investigacao/ghidra/alvos-exemplo.txt -NomeSaida minha_consulta
```

O modo Verificar confere os caminhos e o hash do binário. Exportar reutiliza o programa analisado, em modo somente leitura e sem análise completa, e grava funções, VA/RVA, Assembly, descompilação, chamadas, xrefs e log em uma pasta nova de evidências. Nunca sobrescreve uma pasta de saída existente. Alvos de exemplo são funções conhecidas do caso anterior; outra funcionalidade exige localizar seus próprios alvos.

Para abrir a GUI manualmente:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File ferramentas/investigar-ghidra.ps1 -Modo Abrir
```

Não abra GUI e headless simultaneamente no mesmo projeto. Se houver lock, feche a instância responsável; não apague o lock para forçar acesso. A pasta `.rep` é parte essencial do projeto e precisa acompanhar `.gpr` em cópias/backups. Cache e banco grandes foram excluídos do Git; os arquivos de configuração, instruções e evidências textuais podem ser versionados.

## Pedir outra investigação

```text
Use $automacao-windows-ghidra para investigar a funcionalidade X
no executável de entradas/binarios. Leia o AGENTS.md e reutilize
o projeto Ghidra existente. Documente funções, estruturas, estados,
custos e responsabilidades cliente-servidor em docs e evidencias/cliente.
Nesta etapa, apenas investigue; não execute ações no jogo.
```

Para outro executável/versão, crie um projeto de análise próprio, gere inventário e atualize a configuração correspondente. Não use o banco desta versão como prova de offsets de outra.
