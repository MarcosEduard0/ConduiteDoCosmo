# Atualização .NET 0.4 — 11/12/2026

O usuário solicitou remover os limites de tempo total, consumo e tentativas e calibrar por Ctrl+A como no Astrolábio. Essas opções e os atalhos de orçamento foram removidos da tela e do planejador, sem limites ocultos de execução. INICIAR mantém o ciclo até sucesso ou esgotamento de Panaceia/Elixir. Tentativas e consumo permanecem contadores, sem teto. O timeout de uma operação pendente continua em 15 segundos para detectar resultado incerto e impedir reenvio.

Ctrl+A é registrado apenas durante a sequência de calibração (MOD_CONTROL | MOD_NOREPEAT). A primeira captura salva Exploração e a segunda Separar Almas. As capturas exigem foco e cursor no jogo e identidade/posição do Conduíte compatíveis. F9 cancela; concluir/fechar/cancelar libera o atalho. Nenhum clique é enviado pela calibração.

Compilação sem erros e avisos. 1284 verificações passaram, incluindo duas simulações que ultrapassam 100 tentativas e 600 segundos até esgotar recursos, sucesso no último recurso e calibração sequencial/cancelamento/falhas. O teste real confirmou leitura do nível 91, ausência de campos numéricos de limite e registro/liberação do atalho no Windows. Nenhuma entrada foi enviada ao jogo. A captura física por Ctrl+A e os comandos desta versão C# ainda precisam de teste operacional.

Aplicação e instruções: [dotnet/README.md](../../dotnet/README.md). Código: [solução](../../dotnet/src/ConduiteDoCosmo.sln). Evidências: [dotnet/validacao](../../dotnet/validacao). Logs e arquivos originais foram preservados.
