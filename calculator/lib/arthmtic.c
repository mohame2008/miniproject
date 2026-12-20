#include <stdio.h>
#include "headers/arthmtic.h"
void basicArithmeticMenu()
{
    int choice;

    do {
        printf("\n===== BASIC ARITHMETIC OPERATIONS =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. fractionOperation\n");
        printf("5. modulo\n");
        printf("6. Power\n");
        printf("7. squareRoot\n");
        printf("8. absoluteValue \n");
        printf("0. Return to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:

{
    float numbers[100];
    float result;
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of elements!\n");
        break;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%f", &numbers[i]);
    }

    result = addition(numbers, n);

    printf("The sum is: %.2f\n", result);

    break;
}


            case 2:
              {
    float numbers[100];
    float result;
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of elements!\n");
        break;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%f", &numbers[i]);
    }

    result = Subtraction(numbers, n);

    printf("The sum is: %.2f\n", result);

    break;
}
            case 3:
                printf("Multiplication selected\n");
                break;

            case 4:
                printf("fractionOperation selected\n");
                break;
            case 5:
                printf("modulo selected\n");
                break;
            case 6:
                printf("Power selected\n");
                break;

            case 7:
                printf("squareRoot selected\n");
                break;
            case 8:
                printf("absoluteValue selected\n");
                break;


            case 0:
                printf("Returning to Main Menu...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 0);
}
float addition(float numbers[], int n)
{
    float sum = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        sum = sum + numbers[i];
    }

    return sum;
}
float Subtraction(float numbers[], int n)
{
    float sum = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        sum = sum - numbers[i];
    }

    return sum;
}
