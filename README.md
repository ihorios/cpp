# Algo - TKI Competitive Programming Solutions

A collection of C++ solutions to various algorithmic problems from the **Tarnowskie Koło Informatyczne (TKI)**. This repository contains implementations for problems involving graph theory, tree traversals, dynamic programming, and more.

## Project Structure

The project is organized into subdirectories for each problem. Each subdirectory typically contains:
- `<problem_code>.cpp`: C++ source code containing the solution.
- `<problem_code>.(PNG|pdf)`: Problem statement and/or description (primarily in Polish).
- Build artifacts: Some directories may contain `.exe`, `.obj`, and other temporary files from local compilation.

## Problems and Solutions

| ID | Problem Name | Directory | Core Algorithm/Technique |
|----|--------------|-----------|--------------------------|
| 1 | **Ewakuacja (EWA)** | `ewa/` | BFS / Tree Traversal (Multi-source) |
| 2 | **Drzewo genealogiczne (GEN)** | `gen/` | Tree Traversal / DP on Trees |
| 3 | **Jasiu wśród drzew (JAS)** | `jas/` | Graph Theory / BFS (Tree Validation) |
| 4 | **Klocki (KLOCKI)** | `klocki/` | Combinatorics / Modular Exponentiation |
| 5 | **Las (LAS)** | `las/` | Sliding Window / 2D Data Structures / Binary Search |
| 6 | **Panagralindromy (PAN)** | `pan/` | String Algorithms / Bitmasks / Frequency Counting |
| 7 | **Przeprowadzka (PRZ)** | `prz/` | Binary Search on Answer / Greedy |
| 8 | **Teleporty i smoki (SMOKI)** | `smoki/` | BFS on Grid with Teleports |
| 9 | **Usuwanka (USU)** | `usu/` | Stack Simulation / Greedy |

### Detailed Problem Descriptions

1.  **Ewakuacja (EWA)**: Find the minimum distance from each room in a tree-structured building to the nearest exit.
2.  **Drzewo genealogiczne (GEN)**: Calculate the total number of descendants for each individual in a family tree.
3.  **Jasiu wśród drzew (JAS)**: Given a graph with $N$ vertices and $M$ edges, determine if it is a tree by checking connectivity and $|E| = |V| - 1$.
4.  **Klocki (KLOCKI)**: Count the number of ways to divide $n$ distinct blocks into two sets (2^n mod 10^9+7).
5.  **Las (LAS)**: Find a contiguous square fragment of area $d$ in an $n \times n$ grid such that the age of the oldest tree is minimized.
6.  **Panagralindromy (PAN)**: Count subsegments that can be rearranged to form a palindrome.
7.  **Przeprowadzka (PRZ)**: Find the minimum truck capacity required to transport $n$ books in at most $k$ trips, maintaining original order.
8.  **Teleporty i smoki (SMOKI)**: Find the shortest path in an $n \times m$ grid with dragons and one-way teleports.
9.  **Usuwanka (USU)**: Remove blocks of $k$ white and 1 black while handling gaps from previous removals using a stack.

## Technical Details

### Common Patterns
- **Fast I/O**: Solutions use `ios_base::sync_with_stdio(0)` for competitive programming performance.
- **Data Structures**: Heavy use of `vector`, `queue`, `unordered_map`, and `stack`.
- **Graph Algorithms**: BFS, DFS, and Union-Find (Disjoint Set Union).

## Compilation

All solutions are standalone C++ programs. Compile with:

```bash
g++ -O2 -std=c++11 <problem>.cpp -o <problem>.exe
```

-----------------------------------------------------------------------------------------------------

# Algorithmic Solutions Overview - TKI Problems

This project contains a collection of C++ solutions to various algorithmic problems from the **Tarnowskie Koło Informatyczne (TKI)**. Each subdirectory corresponds to a specific problem and includes the source code (`.cpp`) and, in most cases, the problem description as an image (`.PNG`) or PDF.

## Project Structure

The project is organized into subdirectories for each problem. Each subdirectory typically contains:
- `<problem_code>.cpp`: C++ source code containing the solution.
- `<problem_code>.(PNG|pdf)`: Problem statement and/or description (often in Polish).
- Build artifacts: Some directories may contain `.exe`, `.obj`, and other temporary files from local compilation.

## Problems and Solutions

### 1. Ewakuacja (EWA)
*   **Directory:** `ewa/`
*   **Problem:** Find the minimum distance from each room in a tree-structured building to the nearest exit.
*   **Technique:** BFS / Tree Traversal.

### 2. Drzewo genealogiczne (GEN)
*   **Directory:** `gen/`
*   **Problem:** Calculate the total number of descendants for each individual in a family tree.
*   **Technique:** Tree Traversal / Dynamic Programming on Trees.

### 3. Jasiu wśród drzew (JAS)
*   **Directory:** `jas/`
*   **Problem:** Given a graph with $N$ vertices and $M$ edges, determine if it is a tree.
*   **Technique:** Graph Theory (checking connectivity and $|E| = |V| - 1$).

### 4. Klocki (KLOCKI)
*   **Directory:** `klocki/`
*   **Problem:** Count the number of ways to divide $n$ distinct blocks into two sets.
*   **Technique:** Combinatorics / Modular Exponentiation.

### 5. Las (LAS)
*   **Directory:** `las/`
*   **Problem:** In an $n \times n$ grid of trees with given ages, find a contiguous square fragment of area $d$ such that the age of the oldest tree in that fragment is minimized.
*   **Technique:** Sliding Window / 2D Data Structures / Binary Search on Answer.

### 6. Panagralindromy (PAN)
*   **Directory:** `pan/`
*   **Problem:** Count the number of subsegments of a string that can be rearranged to form a palindrome (panagralindromes).
*   **Technique:** String Algorithms / Bitmasks / Frequency Counting.

### 7. Przeprowadzka (PRZ)
*   **Directory:** `prz/`
*   **Problem:** Find the minimum truck capacity required to transport $n$ books of various masses in at most $k$ trips, maintaining the original order of books.
*   **Technique:** Binary Search on Answer / Greedy.

### 8. Teleporty i smoki (SMOKI)
*   **Directory:** `smoki/`
*   **Problem:** Find the shortest path in an $n \times m$ grid from a starting position to a treasure, avoiding "dragons" and utilizing one-way teleports.
*   **Technique:** BFS on a grid with teleports.

### 9. Usuwanka (USU)
*   **Directory:** `usu/`
*   **Problem:** Given a sequence of white and black blocks, find a sequence of moves to remove all blocks. Each move must remove exactly $k$ white blocks and 1 black block that are "adjacent" (ignoring already removed blocks).
*   **Technique:** Stack / Greedy.

---
*Note: These problems are primarily in Polish as they originate from the Tarnów Informatics Science Club(Tarnowskie Koło Informatyczne).*
