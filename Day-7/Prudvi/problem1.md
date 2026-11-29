# 29-11-26
## Single Pass Traversal + Sliding window
## Problem: Find the maximum of any 3 consective elements.

### Approach1:
```
1. Read the elements.
2. Initialize: startIndex = 0, maxSum = 0.
3. Scan the array from left to right, till n-3.
4. Everytime check sum(arr[i], arr[i+1], arr[i+2]) > maxSum.
    If yes - update: startIndex = i
    If not - continue
5. Print the elements at index: i, i+1, i+2.
```

### Problems in Approach1:
```
1. Not updating "maxSum" state - so every window is greater than maxSum.
2. Printing i, i+1, i+2 instead of startIndex, leads to print the last window every time.
```

### Updated Approach:
```
1. Read the elements.

2. Initialize: maxSum = 0, startIndex = 0.
(Note: If the array can have negative numbers, you should initialize maxSum to a very small number or the sum of the first window. But for standard problems, 0 is fine).

3. Scan the array from left to right, from i = 0 to n - 3.

4. Calculate the sum of arr[i] + arr[i+1] + arr[i+2].
5. If this sum > maxSum:
      Update maxSum = sum.
      Update startIndex = i.

6. After the loop, print the elements at startIndex, startIndex + 1, and startIndex + 2.
```