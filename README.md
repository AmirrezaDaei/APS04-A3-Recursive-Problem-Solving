# APS04-A3 — Recursive Problem Solving

This project contains solutions to **Assignment 3** of the Advanced Programming course. The assignment is designed to practice **recursive problem solving** through three independent C++ programs.

> All problems must be solved recursively, and each solution is implemented as a standalone single-file C++ program.

## Contents

| File | Problem | Topic |
| --- | --- | --- |
| `Q1.cpp` | LaTeX Fraction | Recursive string generation |
| `Q2.cpp` | Royal Family of Farfarmouyan | Recursive simulation / divide-and-conquer |
| `Q3.cpp` | Revenge of Pazirik | Recursive brute force (subset enumeration) |

## Building and Running

Each file is compiled and run independently. No external libraries are required, only a C++11 (or newer) compiler.

```bash
g++ -std=c++11 -O2 Q1.cpp -o q1 && ./q1 < input.txt
g++ -std=c++11 -O2 Q2.cpp -o q2 && ./q2 < input.txt
g++ -std=c++11 -O2 Q3.cpp -o q3 && ./q3 < input.txt
```

---

## Q1 — LaTeX Fraction

**Purpose:** Generate a nested LaTeX fraction expression using recursion.

**Description:** Given an integer `n` (`1 ≤ n ≤ 20`), print the LaTeX code of a fraction tree expanded for `n` levels. Numbers in numerators and denominators are independent and depend only on the number next to the fraction. No spaces may be printed in the output.

**Input:** A single integer `n` on the first line.

**Output:** The LaTeX representation of the fraction on a single line.

**Example:**

Input:
```
3
```
Output:
```
1+\frac{2+\frac{4}{5}}{3+\frac{6}{7}}
```

**Implementation notes (`Q1.cpp`):**
- `latex(n, c)` recursively builds the expression.
- Base case `n == 1` returns the current coefficient as a string.
- Otherwise it emits `c + \frac{...}{...}`, recursing with `(n - 1, 2c)` for the numerator and `(n - 1, 2c + 1)` for the denominator.

---

## Q2 — Eidi of the Farfarmouyan Royal Family (عیدی خاندان سلطنتی فرفرمویان)

**Purpose:** Simulate the traditional Eidi-giving process in the royal family and report how much Eidi each member receives.

**Description:** Family members sit in a row, each with a distinct age `A[i]` and a predefined amount of money `T[i]` (all `T[i]` are even). Starting from the Sultan (the oldest member), each person gives their own Eidi money to the closest *younger* neighbor (left and/or right):

1. Each giver looks for the **oldest person younger than themselves** on each side (left and right).
2. If candidates exist on both sides, the amount is split equally between them.
3. If only one side has a candidate, the entire amount goes to that person.
4. If neither side has a candidate, the giver keeps the money for themselves.
5. After giving, the giver leaves the table, so the seat becomes empty and separates the remaining members.
6. The process continues independently in each direction, following the order in which people receive Eidi.
7. Money already received is kept and never redistributed.

**Input:** 
- First line: `n` — number of family members (`1 ≤ n ≤ 10`).
- Second line: `n` ages `A[i]` (`1 ≤ A[i] ≤ 10`), in seating order, all distinct.
- Third line: `n` amounts `T[i]` (`2 ≤ T[i] ≤ 10^5`), all even.

**Output:** `n` space-separated integers — the total Eidi received by each person in the original seating order.

**Example:**

Input:
```
5
1 4 3 2 5
2 2 2 2 2
```
Output:
```
3 2 1 4 0
```

**Implementation notes (`Q2.cpp`):**
- `getData` parses the input and adds a third row initialized to zero for received money.
- `findLeftEidiGirIndex` and `findRightEidiGirIndex` recursively locate the oldest younger neighbor on each side within the current contiguous segment bounded by already-emptied seats.
- `solveHouseFerfersEidiProblem` iterates over the family row and distributes each person's Eidi according to the rules above.
- `printMoneys` prints the accumulated amounts.

---

## Q3 — Revenge of Pazirik (انتقام از پازیریک)

**Purpose:** Find the purchase combination that maximizes the discount received from a restaurant while respecting the discount cap.

**Description:** A restaurant applies:
- A variable discount percentage `x`.
- A fixed **10% tax** added to the final bill *before* the discount is applied.
- A maximum discount cap of `r`.
- A minimum purchase threshold of `l` (no discount if the taxed bill is below `l`).
- At most one of each menu item may be purchased.

A purchase is **valid** only if:
1. The discount does not exceed the cap: `0.1 * bill * (x / 100)` must not exceed `r` (i.e. the discounted amount stays within the cap), and the bill qualifies for the minimum threshold.
2. Among all valid purchases, the total price is as large as possible.

Given a menu of `n` dishes (`n ≤ 20`), choose a subset of dishes satisfying the validity constraints with the **maximum total price**.

**Input:**
- First line: four integers `n`, `x`, `l`, `r` (`n` = number of menu items).
- Next `n` lines: a food name (letters and underscores) and its price, separated by a space.

**Output:** Names of the selected foods, each on its own line, in the original menu order.

**Example:**

Input:
```
3 50 500 310
Juicy_burger 250
Fettuccine_Alfredo 300
Coca_Cola 30
```
Output:
```
Juicy_burger
Fettuccine_Alfredo
```

**Implementation notes (`Q3.cpp`):**
- `getData` reads the menu and numbers each item.
- `sortFoods` sorts by price (descending) during search and by original number for output.
- `solve` performs recursive subset enumeration: for each item, it either includes it in the cart or skips it, exploring all `2^n` combinations.
- `cartPrice` recursively sums the current cart's price.
- `isCartValid` checks the taxed price against the minimum threshold and the discount cap.
- The cart with the highest price among valid carts is stored as `bestCart`, then printed in original menu order.

---

## Repository Structure

```
.
├── Q1.cpp      # LaTeX Fraction
├── Q2.cpp      # Eidi of the Farfarmouyan Royal Family
├── Q3.cpp      # Revenge of Pazirik
└── README.md   # Project documentation
```
