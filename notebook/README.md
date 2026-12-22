# Notebook

The algorithm library: the code to print and bring to contests (the subregional has no page limit). Each algorithm's theory is in the matching note in `algorithms/` or `math/`, which links here in its `Implementação` section.

## Format

Each algorithm is one `.cpp` file that documents itself with a header comment, so the printed code is also the documentation:

```cpp
/**
 * Name of the algorithm
 *
 * Use:   what problems it solves / how to recognize them
 * Note:  pitfalls, assumptions, variations
 * Time:  complexity
 * Seen:  problems where it was used, as maratona/<path> (files in amoshcg/maratona)
 */
```

Keep the code short and contest-ready: no I/O templates or `main` (or a tiny `main` only when it shows the usage).

## Contents

| Folder | Files |
|---|---|
| `graph/` | `kahn.cpp`, `dijkstra.cpp` |
| `strings/` | `hashing.cpp`, `manacher.cpp`, `split_sentence.cpp` |
| `math/` | `binary_exponentiation.cpp`, `matrix_exponentiation.cpp`, `factorization.cpp`, `mod_inverse_combinations.cpp`, `xor_properties.txt` |
| `geometry/` | `definitions.cpp` |
| `misc/` | `kadane.cpp`, `coordinate_compression.cpp` |

`pitfalls.txt` (in this folder) lists common bugs: binary search bounds, lazy propagation, floating point.

`operator_precedence.txt` (in this folder) is the C++ operator precedence table, with the common bitmask mistakes.
