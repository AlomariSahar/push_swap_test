# Push_Swap: The Art of Efficient Sorting

![42](https://img.shields.io/badge/42-Project-black?style=flat-square&logo=42)
![C](https://img.shields.io/badge/Language-C-blue?style=flat-square&logo=c)
![Efficiency](https://img.shields.io/badge/Performance-Excellent-brightgreen?style=flat-square)

**Push_Swap** is a highly optimized data sorting project from the 42 School core curriculum. The objective is simple yet challenging: sort a random stack of integers using two stacks and a limited set of operations, aiming for the absolute minimum number of moves.

---

## 📖 Project Overview

The project consists of two stacks, **Stack A** and **Stack B**.
- **Stack A:** Starts with a random amount of negative and/or positive numbers which cannot be duplicated.
- **Stack B:** Starts empty.
- **The Goal:** Sort the numbers in ascending order into Stack A using the fewest operations possible.

### The Allowed Operations
| Op | Description |
| :--- | :--- |
| **sa / sb** | Swap the first 2 elements at the top of stack A / B. |
| **ss** | `sa` and `sb` at the same time. |
| **pa / pb** | Push the first element from the top of one stack to the other. |
| **ra / rb** | Shift up all elements of a stack by 1. The first element becomes the last. |
| **rr** | `ra` and `rb` at the same time. |
| **rra / rrb** | Shift down all elements of a stack by 1. The last element becomes the first. |
| **rrr** | `rra` and `rrb` at the same time. |

---

## 🚀 Compilation & Usage

### Building the Program
Compile the project using the provided `Makefile`:
```bash
make
```

### Running the Program
Our implementation features a custom **Strategy Dispatcher** that allows you to test different algorithmic approaches using flags:

```bash
# Basic Usage (Auto-selects best strategy)
./push_swap 3 2 1

# Force Simple Sort (Optimized for N <= 5)
./push_swap --simple 5 2 4 1 3

# Force Medium Sort (Chunk Sort / N ≈ 100)
./push_swap --medium $(shuf -i 1-100 -n 100)

# Force Complex Sort (Turk Algorithm / N ≈ 500)
./push_swap --complex $(shuf -i 1-500 -n 500)

# Benchmark Mode (Outputs performance stats)
./push_swap --bench 1 5 2 4 3
```

---

## 🧠 The Algorithms: Deep Dive

### 1. Simple Sort (`--simple`)
For very small datasets (N=3 and N=5), generic algorithms are inefficient. We use **hardcoded optimal logic**:
- **N=3:** Mathematically proven to be solvable in a maximum of 2 operations by identifying the highest value's position and performing a single rotation and/or swap.
- **N=5:** We push the two smallest values to Stack B, sort the remaining three in A, and then push the two back from B, resulting in an average of 8-12 operations.

### 2. Medium Sort (`--medium` / Chunk Sort)
The **Chunk Sort** divides the stack into multiple "chunks" based on a mathematical boundary (often the square root of the stack size).
- It pushes elements to Stack B chunk-by-chunk.
- By keeping elements within a specific range close to each other in Stack B, it minimizes the distance the "maximum" element has to travel when being pushed back to Stack A.

### 3. Complex Sort Candidates (`--complex`)
We evaluated two major algorithmic contenders for large-scale sorting:

#### Candidate A: The Turk Algorithm (The Efficient Choice)
The Turk Algorithm is a "greedy" cost-based algorithm that focuses on **Aggressive Operation Minimization**:
- **Cost Analysis:** For every node in A, it calculates the exact cost (number of moves) required to reach its target position in B.
- **Cheapest Move:** It only executes the move for the node that has the lowest combined cost.
- **Target Logic:** It maintains B in descending order (Closest Smaller) and A in ascending order (Closest Larger).
- **Simultaneous Rotations:** Its true power lies in detecting when both a node and its target are in the same half of their stacks. It then uses `rr` and `rrr` to move both stacks at once, effectively cutting the operation cost in half.

#### Candidate B: Radix Sort (The Stable Choice)
The Radix Sort is a non-comparative algorithm adapted for `push_swap` using **Base-2 LSD (Least Significant Digit)**:
- **Normalization:** Raw values are "indexed" (0 to N-1) to handle negative numbers and large gaps.
- **Bitwise Processing:** It iterates through the bits of the indices (from the rightmost bit to the leftmost).
- **The Push Logic:**
    - If the current bit is `0`, the number is pushed to Stack B (`pb`).
    - If the current bit is `1`, the number stays in Stack A and is rotated to the bottom (`ra`).
- This process repeats for every bit, eventually resulting in a perfectly sorted stack. While extremely stable, it is generally less efficient than the Turk Algorithm for this specific project.

---

## 📊 Performance Benchmarks

Our implementation is tuned to hit the "Excellent" marks for the 42 School evaluation:

| Stack Size | Rubric (Excellent) | Our Average Performance |
| :--- | :--- | :--- |
| **3 Numbers** | <= 3 ops | **1-2 ops** |
| **5 Numbers** | <= 12 ops | **8-10 ops** |
| **100 Numbers** | < 700 ops | **~550 ops** |
| **500 Numbers** | < 5500 ops | **~5100 ops** |

---

## 🛠️ Performance Tracking
Use the `--bench` flag to see a breakdown of your operations:
```text
--- Performance Stats ---
sa: 2  | pb: 48  | ra: 120 | rrr: 45
Total operations: 542
-------------------------
```

Developed by **Suleiman Hamasha** as part of the 42 Core Curriculum.
