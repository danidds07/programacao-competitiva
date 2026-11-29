**English** | [Português](README.pt-BR.md)

# Competitive programming

<p><img alt="C" src="https://img.shields.io/badge/language-C-A8B9CC?style=flat-square&labelColor=1B2632&logo=c&logoColor=white"> <img alt="C++" src="https://img.shields.io/badge/language-C%2B%2B17-00599C?style=flat-square&labelColor=1B2632&logo=cplusplus&logoColor=white"> <img alt="29 problems" src="https://img.shields.io/badge/problems-29-5A8F6A?style=flat-square&labelColor=1B2632"> <a href="LICENSE"><img alt="MIT license" src="https://img.shields.io/badge/license-MIT-8A6A3F?style=flat-square&labelColor=1B2632"></a></p>

**29 problems solved in C and C++**: the contests from the competitive programming course at UNESP Bauru, from the basics to graphs and minimum spanning trees.

Each folder is one contest. The solutions are mine, written during the semester and submitted to
the online judges the problems come from (CSES, Codeforces, AtCoder and SPOJ).

## Contests

| Folder | Topic | Problems |
|---|---|---|
| [contest-01](contest-01) | Fundamentals, in C | Weird Algorithm, Repetitions, Permutations, Count the Pairs, Double Cola, Garden, The Useless Toy |
| [contest-02](contest-02) | Two pointers, prefix sums, stack and queue | Sum of Two Values, Subarray Sums I, Ada and Queue, Great Vova Wall, Teams Forming, Eliminating Ballons |
| [contest-06](contest-06) | Dynamic programming and greedy | Frog 1, Coin Combinations I, Book Shop, Cut Ribbon, Hit the Lottery, Longest Regular Bracket Sequence |
| [contest-08](contest-08) | Graphs: BFS, DFS, bipartite check and cycles | Building Roads, Building Teams, Message Route, Round Trip, Monsters |
| [contest-11](contest-11) | Minimum spanning tree and union-find | Road Reparation, Road Construction, Hierarchy, Hongcow Builds A Nation, Fullmetal Alchemist |

## Build

```bash
gcc -std=c11 -O2 "contest-01/Weird Algorithm.c" -o solution
g++ -std=c++17 -O2 "contest-08/Monsters.cpp" -o solution
./solution < input.txt
```

Every solution compiles with GCC 15 (`-std=c11` for C, `-std=c++17` for C++) and reads from standard input.

## Author

Built by [Daniel Augusto Silva](https://github.com/danidds07).