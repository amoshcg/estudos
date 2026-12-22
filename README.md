# Estudos

Notas de estudo para a maratona de programação: teoria de algoritmos (por tópico, seguindo o [USACO Guide](https://usaco.guide)) e a matemática que a maratona exige. Os problemas resolvidos ficam no [maratona](https://github.com/amoshcg/maratona); aqui fica a teoria.

## Estrutura

| Pasta / arquivo | O que tem |
|---|---|
| [`algorithms/`](algorithms/README.md) | Uma nota por módulo do USACO Guide, em `algorithms/<divisão>/<módulo>.md` (o nome é o ID do módulo na URL) |
| [`math/`](math/README.md) | Uma nota por tópico de matemática |
| [`notebook/`](notebook/README.md) | Biblioteca de algoritmos para imprimir e levar para a prova; cada arquivo se documenta no cabeçalho |
| `exercises/` | Código dos exercícios de implementação sem juiz (`E01_...cpp`), listados no `EXERCISES.md` |
| [`EXERCISES.md`](EXERCISES.md) | Exercícios de estudo com ID (`E01`, `E02`, ...), tags e status |
| [`LOG.md`](LOG.md) | Uma linha por sessão de estudo |
| [`CLAUDE.md`](CLAUDE.md) | Como o Claude conduz as sessões |

## Cada nota

```markdown
# <Tópico>

Fonte: <link>
Status: não estudado | estudando | estudado | revisar
Última revisão: <data>
Tags: <mesmas tags do maratona>

## Resumo (com as minhas palavras)
## Pontos principais
## Armadilhas
## Implementação
## Problemas
```

O resumo é escrito no fim da sessão, **depois** que eu explicar o assunto com as minhas palavras; o Claude corrige o que estiver errado e só então registra.

## Como usar com o Claude

| Peço | O que acontece |
|---|---|
| "vamos estudar <tópico>" | Aula interativa: o Claude pergunta o que eu já sei, explica com exemplos e confere se entendi |
| "me testa em <tópico>" | Perguntas e exercícios sem resposta pronta; o que eu errar vira exercício para revisar |
| "fecha a sessão" | Eu explico o que aprendi, o Claude corrige, preenche a nota, atualiza status, `LOG.md` e exercícios, e faz o commit |
| "revisão" | O Claude puxa tópicos marcados como `revisar` ou parados há mais tempo, e exercícios que eu errei |
| "o que estudar agora?" | Próximo módulo do guia que ainda não estudei, considerando o que já sei |
