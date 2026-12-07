#include <stdio.h>

int main() {
    // Test with an asymmetrical array first
    // int arr[] = {1, 2, 3, 2, 1, 0}; 
    
    // Test with a valid symmetrical array
    int arr[] = {1, 2, 3, 2, 1, 0, 1, 2, 1}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    
    if (n < 3) {
        printf("No mountain found.\n");
        return 0;
    }

    int max_len = 0;
    int max_start = -1;
    int i = 0;

    while (i < n - 1) {
        int current_start = i;
        int inc_count = 0;
        
        // 1. Go Up
        while (i < n - 1 && arr[i] < arr[i + 1]) {
            inc_count++;
            i++;
        }
        
        // 2. Go Down
        int dec_count = 0;
        while (i < n - 1 && arr[i] > arr[i + 1]) {
            dec_count++;
            i++;
        }
        
        // 3. Check if it's a valid symmetrical mountain
        // Must have gone up AND gone down, and counts must match
        if (inc_count > 0 && inc_count == dec_count) {
            int current_len = inc_count + dec_count + 1; // +1 for the peak itself
            
            if (current_len > max_len) {
                max_len = current_len;
                max_start = current_start;
            }
        }
        
        // 4. Move forward if stuck (flat array)
        if (inc_count == 0 && dec_count == 0) {
            i++;
        }
    }

    if (max_len > 0) {
        printf("Max Symmetrical Mountain Length: %d\n", max_len);
        printf("Starts at index: %d\n", max_start);
        printf("Mountain: { ");
        for (int j = max_start; j < max_start + max_len; j++) {
            printf("%d ", arr[j]);
        }
        printf("}\n");
    } else {
        printf("No valid symmetrical mountain found.\n");
    }

    return 0;
}