#include <stdio.h>
#include "headers/arthmtic.h"

float addition(float numbers[], int n)
{
    float sum = 0;
    int i;

    for (i = 0; i < n; i++)
        sum += numbers[i];
    return sum;
}

/* Input: array of n numbers. Output: numbers[0] - numbers[1] - ... (0 if n <= 0). */
float subtraction(float numbers[], int n)
{
    float result;
    int i;

    if (n <= 0)
        return 0;
    result = numbers[0];
    for (i = 1; i < n; i++)
        result -= numbers[i];
    return result;
}

/* Input: array of n numbers. Output: their product (0 if n <= 0). */
float multiplication(float numbers[], int n)
{
    float product = 1;
    int i;

    if (n <= 0)
        return 0;
    for (i = 0; i < n; i++)
        product *= numbers[i];
    return product;
}

int modulo(int a, int b){return a-(a/b)*b ;}


double power(double a, int n)
{
    double result = 1.0;
    int i;
    if (n < 0) {
        if (a == 0)
            return 0;
        a = 1.0 / a;
        n = -n;}

    for (i=1;i<=n;i++){
        result *= a ;
    }

    return result;
}

/* Input: a number >= 0. Output: its square root (Newton's method), NAN if negative. */
double squareRoot(double n)
{


    if (n < 0)
        return -1;
    if (n == 0)
        return 0;

    return power(n,1/2);

}

/* Input: a number. Output: its absolute value. */
double absoluteValue(double n)
{
    if (n<0){n=-n;}
    return n ;
}

int basicAritmiticMenu()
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


        float result,numbers[100];
        int i,n;


        switch(choice) {
            case 1:{
    do {
     printf("Enter the number of elements: ");
     scanf("%d", &n);   } while(n <= 0 || n > 100);

    for (i = 0; i < n; i++){
        printf("Enter element number %d: ", i + 1);
        scanf("%f", &numbers[i]);  }



    result = addition(numbers, n);
    printf("The sum is: %.2f\n", result);
    break;
}

            case 2:{
                  do {
     printf("Enter the number of elements: ");
     scanf("%d", &n);   } while(n <= 0 || n > 100);

    for (i = 0; i < n; i++){
        printf("Enter element number %d: ", i + 1);
        scanf("%f", &numbers[i]);  }



                  result = subtraction(numbers, n);
                  printf("The sub is: %.2f\n", result);

                           break;}
            case 3:{

                 do {
     printf("Enter the number of elements: ");
     scanf("%d", &n);   } while(n <= 0 || n > 100);

    for (i = 0; i < n; i++){
        printf("Enter element number %d: ", i + 1);
        scanf("%f", &numbers[i]);  }
                 result = multiplication(numbers, n);
                 printf("The sub is: %.2f\n", result);
                 break; }

            case 4:printf("fractionOperation selected\n");break;
            case 5:{
                int a,b;
                printf("modulo selected\n");
                printf("enter a & b \n");
                scanf("%d %d",&a,&b);
                if (b == 0 ){printf(" \n error b must be difrent than 0 \n");break;}
                result= modulo(a,b);
                printf("modulo %d / %d = %d\n",a,b,result);
                break;}
            case 6:{
                double a;
                int b;
                printf("Power selected\n");
                printf("enter the number and the expo ");
                scanf("%d %d",&a,&b);
                result= power(a,b);
                printf(" %d ^ (%d) = %d\n",a,b,result);
                break;}
            case 7:printf("squareRoot selected\n");break;
            case 8:printf("absoluteValue selected\n");break;
            case 0:printf("Returning to Main Menu...\n");break;
            default:printf("Invalid choice!\n");
        }
    } while(choice != 0);
}


