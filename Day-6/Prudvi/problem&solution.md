Today Problem: "Checking whether one element is double another element."

My Logic:
```
1. Read the elements.
2. Scan the array from left to right, till n-1.
3. For every element, check whether arr[i] == arr[i+1]*2 or arr[i+1] == arr[i]*2 (provided arr[i] is not equal to 0).
  -> If yes: Print "Yes", break the loop, and exit.
  -> If not: Print "No" and exit.
```

My logic fails for 2 situations:
1. It exits too early. If the first pair doesn't match, the program terminates instead of continuing to search the rest of the array for a valid double pair.

2. It only checks adjacent elements (arr[i] and arr[i+1]). If the double value is located far away in the array (not a neighbor), the logic will miss it.

My solutions:
1. I failed to explain this correctly, but my actual intention was to use a boolean flag (e.g., `found = false`). I would scan the entire array, and only after the loop finishes, if the flag is still not set, I would print "No" and exit.

2. Use nested loops. For every element, iterate through the entire array to check if its double exists anywhere in the array.