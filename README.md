**Português** | [English](README.en.md)

# Programação competitiva

<p><img alt="C" src="https://img.shields.io/badge/language-C-A8B9CC?style=flat-square&labelColor=1B2632&logo=c&logoColor=white"> <img alt="C++" src="https://img.shields.io/badge/language-C%2B%2B17-00599C?style=flat-square&labelColor=1B2632&logo=cplusplus&logoColor=white"> <img alt="29 problems" src="https://img.shields.io/badge/problems-29-5A8F6A?style=flat-square&labelColor=1B2632"> <a href="LICENSE"><img alt="MIT license" src="https://img.shields.io/badge/license-MIT-8A6A3F?style=flat-square&labelColor=1B2632"></a></p>

Resolvi estes 29 problemas em C e C++ nos contests da disciplina de Programação Competitiva da UNESP Bauru, entre março e maio de 2026. Cada pasta é um contest, do básico a grafos e árvore geradora mínima; as soluções são minhas e foram enviadas aos juízes de onde os problemas vêm (CSES, Codeforces, AtCoder e SPOJ), dentro do limite de tempo e memória de cada um.

## Contests

| Pasta | Tema | Problemas |
|---|---|---|
| [contest-01](contest-01) | Fundamentos, em C | Weird Algorithm, Repetitions, Permutations, Count the Pairs, Double Cola, Garden, The Useless Toy |
| [contest-02](contest-02) | Dois ponteiros, somas de prefixo, pilha e fila | Sum of Two Values, Subarray Sums I, Ada and Queue, Great Vova Wall, Teams Forming, Eliminating Ballons |
| [contest-06](contest-06) | Programação dinâmica e guloso | Frog 1, Coin Combinations I, Book Shop, Cut Ribbon, Hit the Lottery, Longest Regular Bracket Sequence |
| [contest-08](contest-08) | Grafos: BFS, DFS, bipartição e ciclos | Building Roads, Building Teams, Message Route, Round Trip, Monsters |
| [contest-11](contest-11) | Árvore geradora mínima e union-find | Road Reparation, Road Construction, Hierarchy, Hongcow Builds A Nation, Fullmetal Alchemist |

Tecnologias: C11 | C++17 | GCC

## Como compilar

```bash
gcc -std=c11 -O2 "contest-01/Weird Algorithm.c" -o solucao
g++ -std=c++17 -O2 "contest-08/Monsters.cpp" -o solucao
./solucao < entrada.txt
```

Todas compilam com GCC 15 (`-std=c11` para C, `-std=c++17` para C++) e leem da entrada padrão.

Feito por [Daniel Augusto Silva](https://github.com/danidds07).
