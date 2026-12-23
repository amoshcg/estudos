# Bitmask DP

Fonte: [USACO Guide › Gold › Dynamic Programming › Bitmask DP](https://usaco.guide/gold/dp-bitmasks)
Status: estudando
Última revisão: —
Tags: dp, bitmask

## Resumo (com as minhas palavras)

_Escrito no fim da sessão, depois que eu explicar o assunto._

## Pontos principais

- **Estado:** em Hamiltonian Flights, `dp[mask][cidade]` conta as viagens que começam na cidade 0, passam uma vez por cada cidade de `mask` e terminam em `cidade`. Exemplo: `dp[0111][2]` só pode contar a ordem `0 → 1 → 2`.
- **Transição:** olhar para o último voo, `anterior → cidade`. Quem sai da máscara é a cidade **atual**, porque ela foi visitada depois da anterior: `dp[mask][cidade] += dp[mask - (1 << cidade)][anterior]`, para cada voo que existe.
  - Não precisa checar se `anterior` está na máscara: se não estiver, a `dp` vale 0.
- **Caso base:** `dp[1][0] = 1`, porque há uma forma de estar na cidade 0 sem ter feito nenhum voo. Com 0, todas as somas dariam 0.
- **Iterar `mask` de `0` até `(1 << n) - 1` já é uma ordem válida para a DP:** quando chego em `mask`, já passei por todos os subsets dela. Tirar elementos só apaga bits, então todo subset próprio é um número menor que `mask`.
  - Exemplo: os subsets próprios de `101` (5) são `000` (0), `001` (1) e `100` (4), todos antes do 5.
  - Em Hamiltonian Flights, `dp[mask][cidade]` usa `mask - (1 << cidade)`, que é menor que `mask` e portanto já está calculada.
  - Cuidado: isso não quer dizer que as máscaras vêm agrupadas por tamanho. `011` (3, dois elementos) vem antes de `100` (4, um elemento). A DP só precisa que os subsets da própria `mask` venham antes.
- **Pular máscaras inúteis:** dá para pular as que não têm a cidade 0 (a `dp` vale 0) e as que já têm a última cidade sem estarem cheias (a rota não terminaria nela). A segunda poda só economiza tempo, porque a resposta nunca lê essas máscaras. No CSES, o pior teste caiu de 0,86 s para 0,41 s.

## Armadilhas

- **Precedência de operadores:** `==` é feito antes de `&`, então `mask & (1 << i) == 0` vira `mask & ((1 << i) == 0)`. O certo é `(mask & (1 << i)) == 0`. Tabela completa em [operator_precedence.txt](../../notebook/operator_precedence.txt).
- **Tirar a cidade errada da máscara:** `dp[mask sem anterior][anterior]` não faz sentido, porque a última cidade visitada não estaria na máscara.
- **Condição de poda escrita no instinto:** `mask == cheia && não tem a última cidade` nunca é verdadeira, então o `if` não pulava nada e mesmo assim passava. Antes de escrever, dizer a condição em português ("tem a última cidade **e** não é a cheia") e testar com `n = 3`: pula `101`, mas não `011` nem `111`.

## Implementação

## Problemas

- [Hamiltonian Flights](https://github.com/amoshcg/maratona/blob/main/usaco/gold/dp-bitmasks/hamiltonian_flights.cpp) ([primeira solução, feita olhando a resposta](dp-bitmasks/hamiltonian_flights.cpp))
