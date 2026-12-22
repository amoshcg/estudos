# Bitmask DP

Fonte: [USACO Guide › Gold › Dynamic Programming › Bitmask DP](https://usaco.guide/gold/dp-bitmasks)
Status: estudando
Última revisão: —
Tags: dp, bitmask

## Resumo (com as minhas palavras)

_Escrito no fim da sessão, depois que eu explicar o assunto._

## Pontos principais

- **Iterar `mask` de `0` até `(1 << n) - 1` já é uma ordem válida para a DP:** quando chego em `mask`, já passei por todos os subsets dela. Tirar elementos só apaga bits, então todo subset próprio é um número menor que `mask`.
  - Exemplo: os subsets próprios de `101` (5) são `000` (0), `001` (1) e `100` (4), todos antes do 5.
  - Em Hamiltonian Flights, `dp[mask][cidade]` usa `mask - (1 << cidade)`, que é menor que `mask` e portanto já está calculada.
  - Cuidado: isso não quer dizer que as máscaras vêm agrupadas por tamanho. `011` (3, dois elementos) vem antes de `100` (4, um elemento). A DP só precisa que os subsets da própria `mask` venham antes.

## Armadilhas

- **Precedência de operadores:** `==` é feito antes de `&`, então `mask & (1 << i) == 0` vira `mask & ((1 << i) == 0)`. O certo é `(mask & (1 << i)) == 0`. Tabela completa em [operator_precedence.txt](../../notebook/operator_precedence.txt).

## Implementação

## Problemas

- [Hamiltonian Flights](https://github.com/amoshcg/maratona/blob/main/usaco/gold/dp-bitmasks/hamiltonian_flights.cpp) ([solução feita olhando a resposta](dp-bitmasks/hamiltonian_flights.cpp)) — **pendente**
