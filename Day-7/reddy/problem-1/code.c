#include <stdio.h>

int main()
{
    int maxSum = 0;
    int sum = 0;
    int arr[8] = {41, 2, 5, 2, 62, 45, 65, 25};
    int n = 8;
    if (n < 3)
    {
        printf("there is no 3 elements in the array");
        return 0;
    }

    sum = maxSum = arr[0] + arr[1] + arr[2];

    for (int i = 3; i < n; i++)
    {
        sum += (arr[i] - arr[i - 2]);

        if (maxSum < sum)
            maxSum = sum;
    }

    printf("max Sum is :%d", maxSum);
}