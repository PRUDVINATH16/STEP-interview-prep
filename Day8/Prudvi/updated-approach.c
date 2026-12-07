#include <stdio.h>

int main() {
    int arr[] = {12, 4, 78, 90, 45, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    if (n < 3) {
        printf("0\n");
        return 0;
    }

    int max_len = 0;
    int max_start = -1; // To track the start of the best mountain
    int i = 0;

    while (i < n - 1) {
        int current_start = i; // Remember where this sequence begins
        int current_len = 1;
        
        // 1. Increasing part
        while (i < n - 1 && arr[i] < arr[i + 1]) {
            current_len++;
            i++;
        }
        
        int has_increased = (current_len > 1); // Did it actually go up?
        
        // 2. Decreasing part
        int dec_count = 0;
        while (i < n - 1 && arr[i] > arr[i + 1]) {
            current_len++;
            dec_count++;
            i++;
        }
        
        // 3. Valid mountain check
        if (has_increased && dec_count > 0) {
            if (current_len > max_len) {
                max_len = current_len;
                max_start = current_start; // Save the start index!
            }
        } 
        
        // 4. Prevent infinite loops on flat/decreasing arrays
        // If we didn't move at all (e.g., flat array like 2,2,2), move forward by 1
        if (!has_increased && dec_count == 0) {
            i++;
        }
    }

    // Print the result
    if (max_len > 0) {
        printf("Max Length: %d\n", max_len);
        printf("Starts at index: %d\n", max_start);
        printf("Mountain: { ");
        for (int j = max_start; j < max_start + max_len; j++) {
            printf("%d ", arr[j]);
        }
        printf("}\n");
    } else {
        printf("0\n");
    }

    return 0;
}