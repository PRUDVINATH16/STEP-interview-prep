
#include <stdio.h>
#include <math.h>

// Method 1: Brute force
int lcm_1(int num1, int num2)
{
    int i = num1 > num2 ? num1 : num2;

    while (1)
    {
        if (i % num1 == 0 && i % num2 == 0)
            return i;

        i++;
    }
}

// Method 2: Increment by the larger number
int lcm_2(int num1, int num2)
{
    int inc = num1 > num2 ? num1 : num2;
    int i = inc;

    while (1)
    {
        if (i % num1 == 0 && i % num2 == 0)
            return i;

        i += inc;
    }
}

// Method 3: Prime factorization
int lcm_3(int num1, int num2)
{
    int a = num1, b = num2;
    int i = 2;
    int lcm = 1;

    while (a > 1 || b > 1)
    {
        int count1 = 0, count2 = 0;

        while (a % i == 0)
        {
            a /= i;
            count1++;
        }

        while (b % i == 0)
        {
            b /= i;
            count2++;
        }

        int max_count = count1 > count2 ? count1 : count2;

        while (max_count--)
            lcm *= i;

        i++;
    }

    return lcm;
}

// Method 4: Common division method
int lcm_4(int num1, int num2)
{
    int a = num1, b = num2;
    int i = 2;
    int lcm = 1;

    while (a > 1 && b > 1)
    {
        if (a % i == 0 && b % i == 0)
        {
            lcm *= i;
            a /= i;
            b /= i;
        }
        else if (a % i == 0)
        {
            lcm *= i;
            a /= i;
        }
        else if (b % i == 0)
        {
            lcm *= i;
            b /= i;
        }
        else
        {
            i++;
        }
    }

    return lcm * a * b;
}

// Method 5: GCD method (Euclidean algorithm)
int lcm_5(int num1, int num2)
{
    int a = num1, b = num2;

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    int gcd = a;

    return (num1 / gcd) * num2;
}

int main()
{
    int num1, num2;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nLCM using Method 1: %d", lcm_1(num1, num2));
    printf("\nLCM using Method 2: %d", lcm_2(num1, num2));
    printf("\nLCM using Method 3: %d", lcm_3(num1, num2));
    printf("\nLCM using Method 4: %d", lcm_4(num1, num2));
    printf("\nLCM using Method 5: %d", lcm_5(num1, num2));

    printf("\n");

    return 0;
}
