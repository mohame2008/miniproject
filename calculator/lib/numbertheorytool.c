#include <stdio.h>
#include "headers/numbertheorytool.h"
#include <stdbool.h>
//calculating the gcd of two numbers

int gcd(int a, int b)
{
    int r;

    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;

    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

//the pgcd of elements in the array

int gcdArray(int numbers[], int n)
{
    int result, i;
    if (n <= 0)
        return 0;

    result = numbers[0];
    if (result < 0)
        result = -result;

    for (i = 1; i < n; i++)
    {
        result = gcd(result, numbers[i]);
    }
    return result;
}

//calculating the lcm of two numbers 

int lcm(int a, int b)
{
    if (a == 0 || b == 0)
        return 0;

    int result;
    result = (a / gcd(a, b)) * b;

    if (result < 0)
        result = -result;

    return result;
}

//calculating the lcm of elements in array 

int lcmArray(int numbers[], int n)
{
    int result, i;

    if (n <= 0)
        return 0;

    result = numbers[0];

    for (i = 1; i < n; i++)
    {
        result = lcm(result, numbers[i]);
    }

    return result;
}

//cheking if a number is abundant

int isAbundant(int n)
{
    int i, sum;

    if (n <= 0)
        return 0;

    sum = 0;

    for (i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
    }

    if (sum > n)
        return 1;
    else
        return 0;
}
//cheking if a number is dificient

int isDeficient(int n)
{
    int i, sum;

    if (n <= 0)
        return 0;

    sum = 0;

    for (i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
    }

    if (sum < n)
        return 1;
    else
        return 0;
}
//calculating the sum of proper devisor of a number 
int sumDivisors(int n)
{
    int i, sum;

    sum = 0;

    for (i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
            sum = sum + i;
    }

    return sum;
}
//cheking if two numbers are amicable
int isAmicable(int a, int b)
{
    if (a <= 0 || b <= 0 || a == b)
        return 0;

    if (sumDivisors(a) == b && sumDivisors(b) == a)
        return 1;
    else
        return 0;
}

//cheking if a number is prime
int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}
//displying prime numbers 
void generatePrimes(int start, int end)
{
    int i;

    for (i = start; i <= end; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
}
void NumberTheoryToolsMenu()
{
    int choice;

    do {
        printf("\n===== BASIC ARITHMETIC OPERATIONS =====\n");
        printf("1. gcd\n");
        printf("2. lcm\n");
        printf("3. isAbundantNumb\n");
        printf("4. isDeficientNumbe\n");
        printf("5. isAmicableNumb\n");
        printf("6. generatePrim\n");
   
        printf("0. Return to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                {
    int n, i;

    printf("enter the size of the array : ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size!\n");
        return 0;
    }

    int numbers[n];
    for (i = 0; i < n; i++)
    {
        printf("Element %d : ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf(" the pgcd is : %d\n", gcdArray(numbers, n));

    return 0;
}
break;

            case 2:
{
    int n, i;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size!\n");
        return 0;
    }

    int numbers[n];

    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("The LCM is: %d\n", lcmArray(numbers, n));

    return 0;
}

                break;

            case 3:
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isAbundant(n))
        printf("%d is an Abundant Number.\n", n);
    else
        printf("%d is not an Abundant Number.\n", n);

    return 0;
}
                break;
            case 4:
{
    int n;

    printf("Enter the element: ");
    scanf("%d", &n);

    if (isDeficient(n))
        printf("%d is a Deficient Number.\n", n);
    else
        printf("%d is not a Deficient Number.\n", n);

    return 0;
}
                break;
            case 5:
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (isAmicable(a, b))
        printf("%d and %d are Amicable Numbers.\n", a, b);
    else
        printf("%d and %d are not Amicable Numbers.\n", a, b);

    return 0;
}
                break;

            case 6:
                {               
    int start, end;

    printf("Enter the start: ");
    scanf("%d", &start);

    printf("Enter the end: ");
    scanf("%d", &end);

    generatePrimes(start, end);

    return 0;
}


            case 0:
                printf("Returning to Main Menu...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 0);}

