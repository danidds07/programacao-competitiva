[Português](README.md) | **English**

# Competitive programming

<p><img alt="C" src="https://img.shields.io/badge/language-C-A8B9CC?style=flat-square&labelColor=1B2632&logo=c&logoColor=white"> <img alt="C++" src="https://img.shields.io/badge/language-C%2B%2B17-00599C?style=flat-square&labelColor=1B2632&logo=cplusplus&logoColor=white"> <img alt="29 problems" src="https://img.shields.io/badge/problems-29-5A8F6A?style=flat-square&labelColor=1B2632"> <a href="LICENSE"><img alt="MIT license" src="https://img.shields.io/badge/license-MIT-8A6A3F?style=flat-square&labelColor=1B2632"></a></p>

Solved these 29 problems in C and C++ during the contests of the Competitive Programming course at UNESP Bauru, between March and May 2026. Each folder is one contest, from the basics up to graphs and minimum spanning trees; the solutions are mine and were submitted to the judges the problems come from (CSES, Codeforces, AtCoder and SPOJ), within each one's time and memory limits.

## Contests

| Folder | Topic | Problems |
|---|---|---|
| [contest-01](contest-01) | Fundamentals, in C | Weird Algorithm, Repetitions, Permutations, Count the Pairs, Double Cola, Garden, The Useless Toy |
| [contest-02](contest-02) | Two pointers, prefix sums, stack and queue | Sum of Two Values, Subarray Sums I, Ada and Queue, Great Vova Wall, Teams Forming, Eliminating Ballons |
| [contest-06](contest-06) | Dynamic programming and greedy | Frog 1, Coin Combinations I, Book Shop, Cut Ribbon, Hit the Lottery, Longest Regular Bracket Sequence |
| [contest-08](contest-08) | Graphs: BFS, DFS, bipartiteness and cycles | Building Roads, Building Teams, Message Route, Round Trip, Monsters |
| [contest-11](contest-11) | Minimum spanning tree and union-find | Road Reparation, Road Construction, Hierarchy, Hongcow Builds A Nation, Fullmetal Alchemist |

Tech: C11 | C++17 | GCC

## How to compile

```bash
gcc -std=c11 -O2 "contest-01/Weird Algorithm.c" -o solution
g++ -std=c++17 -O2 "contest-08/Monsters.cpp" -o solution
./solution < input.txt
```

All of them compile with GCC 15 (`-std=c11` for C, `-std=c++17` for C++) and read from standard input.

Made by [Daniel Augusto Silva](https://github.com/danidds07).
