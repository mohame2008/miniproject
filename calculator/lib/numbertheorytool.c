#include <stdio.h>
#include "headers/numbertheorytool.h"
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

    printf("enter the size of the table : ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("the pgcd is : 0\n");
        return 0;
    }

    int array[n];
    for (i = 0; i < n; i++)
    {
        printf("Element %d : ", i + 1);
        scanf("%d", &array[i]);
    }

    printf(" the pgcd is : %d\n", gcdArray(array, n));

    return 0;
}
break;

            case 3:

                break;

            case 4:

                break;
            case 5:

                break;
            case 6:

                break;




            case 0:
                printf("Returning to Main Menu...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 0);}

