# CSE 4304: Data Structures Lab
## Lab 0: Warmup
**Semester:** Winter 2025–26  
**Group:** B

---

## Instructions

- Name each file `<ID>_T<task>_L00_B.cpp` (or `.c`).
  - Example: `123456789_T01_L00_B.cpp` for Task 1.
- Do not include `<bits/stdc++.h>`.
- You may use the C++ Standard Library (STL) unless a task says otherwise.

---

## Task 1: Roll Call

**Time Limit:** 1 second  
**Memory Limit:** 256 MB

### Problem Statement

Your lab section has `n` students with roll numbers from `1` to `n`. The sign-in sheet has `m` entries, and each entry is a roll number. The same roll number can appear more than once.

Find the students who did not sign in.

### Input

- The first line contains two integers `n` and `m` (`1 ≤ n, m ≤ 1000`), representing the number of students and the number of entries.
- The second line contains `m` integers `r1, r2, ..., rm` (`1 ≤ ri ≤ n`), representing the entries on the sheet.

### Output

- Print `k`, the number of students who did not sign in.
- If `k > 0`, print their roll numbers in increasing order on the next line.

### Examples

**Example 1**

Input:
```text
5 6
3 1 3 5 1 3
```

Output:
```text
2
2 4
```

**Example 2**

Input:
```text
3 3
2 3 1
```

Output:
```text
0
```

---

## Task 2: Heatwave

**Time Limit:** 1 second  
**Memory Limit:** 256 MB

### Problem Statement

You have the temperature of each of the last `n` days.

Find the longest run of consecutive days where each day is strictly hotter than the day before. One day on its own is a run of length `1`.

### Input

- The first line contains an integer `n` (`1 ≤ n ≤ 1000`), the number of days.
- The second line contains `n` integers `t1, t2, ..., tn` (`−50 ≤ ti ≤ 60`), representing the temperatures in chronological order.

### Output

Print the length of the longest run.

### Examples

**Example 1**

Input:
```text
8
31 32 30 33 34 35 35 36
```

Output:
```text
4
```

**Example 2**

Input:
```text
4
30 30 30 30
```

Output:
```text
1
```

### Note

In the first example, the longest run is `30, 33, 34, 35`.

---

## Task 3: Variable Names

**Time Limit:** 1 second  
**Memory Limit:** 256 MB

### Problem Statement

A snake case name separates words with underscores, as in `data_structures_lab`. The camel case form of the same name is `dataStructuresLab`. It drops the underscores and capitalizes the first letter of each word after the first.

Convert each snake case name to camel case.

### Input

- The first line contains an integer `t` (`1 ≤ t ≤ 100`), the number of names.
- Each of the next `t` lines contains a name `s` (`1 ≤ |s| ≤ 100`) consisting of lowercase English letters and underscores.
- The name does not start or end with an underscore, and no two underscores are adjacent.

### Output

For each name, print its camel case form on its own line.

### Examples

**Example 1**

Input:
```text
3
data_structures_lab
max_heap
n
```

Output:
```text
dataStructuresLab
maxHeap
n
```

---

**End of Lab 0 — Group B**