#include <stdio.h>
#include "headers/arthmtic.h"
double doubleAddition(double numbers[], int n){
    double sum = 0;
    int i;

    for (i = 0; i < n; i++)
        sum += numbers[i];
    return sum;
}
double doubleSubtraction(double numbers[], int n){

    double result;
    int i;

    if (n <= 0)
        return 0;
    result = numbers[0];
    for (i = 1; i < n; i++)
        result -= numbers[i];
    return result;
}
double doubleMultiplication(double numbers[], int n){
    double product = 1;
    int i;

    if (n <= 0)
        return 0;
    for (i = 0; i < n; i++)
        product *= numbers[i];
    return product;
}
double doubleDivision(double numbers[], int n){
    double result;
    int i;

    if (n <= 0)
        return 0;
    result = numbers[0];
    for (i = 1; i < n; i++) {
        if (numbers[i] == 0) {
            printf("Error: Division by zero\n");
            return 0;
        }
        result /= numbers[i];
    }
    return result;
}

float addition(float numbers[], int n){
    float sum = 0;
    int i;

    for (i = 0; i < n; i++)
        sum += numbers[i];
    return sum;
}
float subtraction(float numbers[], int n){
    float result;
    int i;

    if (n <= 0)
        return 0;
    result = numbers[0];
    for (i = 1; i < n; i++)
        result -= numbers[i];
    return result;
}
float multiplication(float numbers[], int n){
    float product = 1;
    int i;

    if (n <= 0)
        return 0;
    for (i = 0; i < n; i++)
        product *= numbers[i];
    return product;
}
double fractionOperation(double numerator[], int n, double denominator[], int m, char op, double *haut, double *bas) {
    *haut = (op == '+') ? doubleAddition(numerator, n) : (op == '-') ? doubleSubtraction(numerator, n) :(op == '*') ? doubleMultiplication(numerator, n) : doubleDivision(numerator, n);
    *bas = (op == '+') ? doubleAddition(denominator, m) : (op == '-') ? doubleSubtraction(denominator, m) :(op == '*') ? doubleMultiplication(denominator, m) : doubleDivision(denominator, m);
    if (*bas == 0) {
        printf("Error: Division by zero in fraction operation\n");
        return 0;
    }
    return *haut / *bas;
}
int modulo(int a, int b){
    int result;
    if (b == 0 ){printf(" \n error b must be difrent than 0 \n");return -1;}
    result = a-(a/b)*b;
    return result; }
double power(double a, int n){
    double result = 1;
    int i;
    if (n == 0)
        return 1;
    if (a == 0)
        return 0;
    if (n < 0) {
        a = 1 / a;
        n = -n;
    }
    for (i = 0; i < n; i++)
        result *= a;
    return result;
}
double squareRoot(double n){
    double x, next;
    if (n < 0) return -1;
    if (n == 0) return 0;
    if (n>1) x = n;
    else x = 1;                 
    next = (x + n / x) / 2;
    while (next < x) {
        x = next;
        next = (x + n / x) / 2;
    }
    return x;

}
double absoluteValue(double n){
    if (n<0) n=-n;
    return n ;
}
void basicArithmeticMenu(){
    int choice,i,n,a,b;
    float numbers[100];
    double d;
    do {
        printf("\n===== BASIC ARITHMETIC OPERATIONS =====\n""1. Addition\n""2. Subtraction\n""3. Multiplication\n"
                 "4. fractionOperation\n""5. modulo\n" "6. Power\n" "7. squareRoot\n""8. absoluteValue \n" 
                 "0. Return to Main Menu\n" "Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)  {
            case 1:{printf("Addition selected\n");
                 do {
                     printf("Enter the number of elements: ");
                     scanf("%d", &n);
                    } while(n <= 0 || n > 100);
                for (i = 0; i < n; i++){
                     printf("Enter element number %d: ", i + 1);
                     scanf("%f", &numbers[i]);  }
                printf("The sum is: %.2f\n", addition(numbers, n));
                break;}
            case 2:{printf("subtraction selected\n");
                  do {
                         printf("Enter the number of elements: ");
                         scanf("%d", &n);   } while(n <= 0 || n > 100);
                  for (i = 0; i < n; i++){
                       printf("Enter element number %d: ", i + 1);
                       scanf("%f", &numbers[i]);  }
                  printf("The sub is: %.2f\n", subtraction(numbers, n));
                 break;}
            case 3:{printf("multiplication selected\n");
                 do {
                        printf("Enter the number of elements: ");
                        scanf("%d", &n);   } while(n <= 0 || n > 100);
                 for (i = 0; i < n; i++){
                      printf("Enter element number %d: ", i + 1);
                      scanf("%f", &numbers[i]);  }
                 printf("The sub is: %.2f\n", multiplication(numbers, n));
                 break; }
            case 4:{printf("fractionOperation selected\n");
                do {
                        printf("Enter the number of elements in numerator: ");
                        scanf("%d", &a);   } while(a <= 0 || a > 100);
                double numerator[a];        
                for (i = 0; i < a; i++){
                     printf("Enter element number %d: ", i + 1);
                     scanf("%lf", &numerator[i]);  }
                
                do {
                        printf("Enter the number of elements in denominator: ");
                        scanf("%d", &b);   } while(b <= 0 || b > 100);
                double denominator[b];
                for (i = 0; i < b; i++){
                     printf("Enter element number %d: ", i + 1);
                     scanf("%lf", &denominator[i]);  }
                char op;
                do {
                    printf("Enter the operation (+, -, *, /): ");
                    scanf(" %c", &op);
                } while (op != '+' && op != '-' && op != '*' && op != '/');
                double haut, bas;
                double result = fractionOperation(numerator, a, denominator, b, op, &haut, &bas);
                printf("The result of the fraction operation %.2lf / %.2lf is: %.2lf\n", haut, bas, result);


                break;}
            case 5:{printf("modulo selected\n");
                printf("enter a \n");
                scanf("%d",&a);
                printf("enter b \n");
                scanf("%d",&b);
                printf("modulo %d / %d = %d\n",a,b,modulo(a,b));
                break;}
            case 6:{printf("Power selected\n");
                printf("enter the number \n"); 
                scanf("%lf",&d);
                printf("enter the exponent \n");
                scanf("%d",&b);
                printf(" %.2lf ^ (%d) = %.2lf\n",d,b,power(d,b));
                break;}
            case 7:{printf("squareRoot selected\n");
                printf("enter the number ✓(x)\n");
                scanf("%lf",&d);
                printf("squareRoot :  ✓(%.2lf) = %.2lf\n",d,squareRoot(d));
                break;}
            case 8:{printf("absoluteValue selected\n");
                printf("enter the number |x|\n");
                scanf("%lf",&d);
                printf("absoluteValue :  |%.2lf| = %.2lf\n",d,absoluteValue(d));
                break;}
            case 0:printf("Returning to Main Menu...\n");break;
            default:printf("Invalid choice!\n");
        }
    }while(choice != 0);
}
