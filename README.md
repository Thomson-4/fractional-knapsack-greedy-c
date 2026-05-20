# Fractional Knapsack Problem using Greedy Algorithm in C

Implementation of the **Fractional Knapsack Problem** using the **Greedy Method** in C, built as a **DAA (Design and Analysis of Algorithms) Mini Project** at REVA University.

---

## Problem Statement

Given a set of items, each with a weight and value, and a knapsack with a maximum weight capacity — determine the maximum value that can be obtained. Unlike the 0/1 Knapsack, fractions of items can be taken.

---

## Approach

1. Compute the **value-to-weight ratio** for each item
2. **Sort items** in descending order of ratio using Bubble Sort
3. **Greedily select** items — take whole items if they fit, otherwise take the largest possible fraction
4. Output the selected items and the **maximum profit**

---

## Algorithm

```
1. Calculate ratio[i] = value[i] / weight[i] for all items
2. Sort items by ratio in descending order
3. For each item (greedy selection):
   a. If item fits completely → take it fully (fraction = 1.0)
   b. Else → take the remaining fraction that fits
4. Return total maximum value
```

---

## Time Complexity

| Step | Complexity |
|------|-----------|
| Ratio calculation | O(n) |
| Sorting (Bubble Sort) | O(n²) |
| Greedy selection | O(n) |
| **Overall** | **O(n²)** |

---

## How to Compile & Run

### Prerequisites
- GCC compiler

### Compile
```bash
gcc "Mini Project Code.c" -o knapsack
```

### Run
```bash
./knapsack
```

### Sample Input / Output

```
Fractional Knapsack using Greedy Method
How many objects? --> 3

Enter the weights of 3 objects:
10 20 30

Enter the values of 3 objects:
60 100 120

Enter the maximum capacity of the Knapsack --> 50

The Selected Items:
 Item-1: 100% taken
 Item-2: 100% taken
 Item-3: 67% taken

The Maximum profit gained = 240.00
```

---

## Key Concepts

- **Greedy Algorithm** — makes the locally optimal choice at each step
- **Value-to-Weight Ratio** — the greedy criterion for item selection
- **Fractional Selection** — allows partial items, unlike 0/1 Knapsack
- **Bubble Sort** — used to sort items by descending ratio

---

## Academic Details

- **Institution:** REVA University, Bengaluru
- **Course:** Design and Analysis of Algorithms (DAA)
- **Academic Year:** 2024–25
- **Semester:** 4th

---

## Author

**Thomson Sunny**  
GitHub: [@Thomson-4](https://github.com/Thomson-4)
