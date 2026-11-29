# Problem: Find the Maximum Sum of Any 3 Consecutive Elements

## 1. What I Understand from the Problem

We are given an array, and we need to find the maximum sum of any 3 consecutive elements.

1. Select 3 consecutive elements from the array.
2. Calculate their sum.
3. Compare the current sum with the maximum sum found so far.
4. If the current sum is greater, update `maxSum`.
5. Repeat this process until all possible groups of 3 consecutive elements are checked.

## 2. Brute Force Approach

- Select each element as the starting point.
- Use an inner loop to calculate the sum of the current element and the next 2 elements.
- Compare the calculated sum with `maxSum`.
- Update `maxSum` if the current sum is greater.
- Repeat until all possible groups are checked.

**Time Complexity:** O(n) because the window size is fixed at 3.

**Space Complexity:** O(1)

## 3. Best Approach – Sliding Window

Instead of calculating the sum of all 3 elements again and again, we can use the Sliding Window Technique.

### Logic

1. First, check whether the array contains at least 3 elements. If not, we cannot form a window of size 3.
2. Calculate the sum of the first 3 elements.
3. Initialize `maxSum` with this first window's sum.
4. Start iterating from index `3`.
5. For every iteration:
   - Add the new element entering the window to `sum`.
   - Compare `sum` with `maxSum`.
   - If `sum` is greater, update `maxSum`.
   - Remove the element that is leaving the window (`a[i - 3]`).
6. Continue until the array ends.
7. Finally, return `maxSum`.

### Code

```c
if (n < 3) {
    printf("There are no 3 consecutive elements");
    return;
}

sum = a[0] + a[1] + a[2];
maxSum = sum;

for (i = 3; i < n; i++) {

    sum += a[i];

    if (maxSum < sum) {
        maxSum = sum;
    }

    sum -= a[i - 3];
}

printf("Maximum sum = %d", maxSum);
```

## 4. Example

```text
a = [2, 5, 1, 8, 3, 7, 4]
```

| Window | Calculation | Sum |
|---|---|---:|
| First window | 2 + 5 + 1 | 8 |
| Second window | 5 + 1 + 8 | 14 |
| Third window | 1 + 8 + 3 | 12 |
| Fourth window | 8 + 3 + 7 | 18 |
| Fifth window | 3 + 7 + 4 | 14 |

**Maximum Sum = 18**

The maximum sum comes from the elements `[8, 3, 7]`.
