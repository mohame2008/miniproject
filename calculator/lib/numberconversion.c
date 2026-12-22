#include <stdio.h>
#include "headers/numberconversion.h"
#include "headers/arthmtic.h"


void decimalToBinary(int n){
    if (n == 0) {
        printf("Binary equivalent: 0\n");
        return;
    }
    char binary[100];
    int i = 0;
    while (n > 0) {
        binary[i] = modulo(n, 2) + '0';
        n /= 2;
        i++;
    }
    printf("Binary equivalent: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", binary[j]);
    }
    printf("\n");
}
int binaryToDecimal(long long n){
    
    int decimal = 0, i = 0, digit;
    while (n != 0) {
        digit = modulo(n, 10) + '0';
        n /= 10;
        decimal += digit * power(2, i);
        ++i;
    }
    return decimal;
}
void decimalToOctal(int n){
    if (n == 0) {
        printf("Octal equivalent: 0\n");
        return;
    }
    char octal[100];
    int i = 0;
    while (n > 0) {
        octal[i] = modulo(n, 8) + '0';
        n /= 8;
        i++;
    }
    printf("Octal equivalent: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", octal[j]);
    }
    printf("\n");
}
void decimalToHexa(int n){
    
    if (n == 0) {
        printf("Hexadecimal equivalent: 0\n");
        return;
    }
    char hexa[100];
    int i = 0;
    while (n > 0) {
        int digit = modulo(n, 16);
        if (digit < 10)
            hexa[i] = digit + '0';
        else
            hexa[i] = digit - 10 + 'A';
        n /= 16;
        i++;
    }
    printf("Hexadecimal equivalent: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hexa[j]);
    }
    printf("\n");
    
}

void numberconversionMenu(void){
    
    int choice;

    do {
        printf("\n--- Number conversion ---\n"
               "1. Decimal to binary   2. Binary to decimal\n"
               "3. Decimal to octal    4. Decimal to hexadecimal\n"
               "0. Back\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:{printf("Converts decimal to binary.\n");
            int n;
            printf("Enter a decimal number: ");
            scanf("%d", &n);
            decimalToBinary(n);
            break; }
        case 2:{printf("Converts binary to decimal.\n");
            long long n;
            printf("Enter a binary number: ");
            scanf("%lld", &n);
            printf("Decimal equivalent: %d\n", binaryToDecimal(n));
       
            
            break; }
        case 3:{printf("Converts decimal to octal.\n");
            int n;
            printf("Enter a decimal number: ");
            scanf("%d", &n);
            decimalToOctal(n);
            break;}
        case 4:{printf("Converts decimal to hexadecimal.\n");
            int n;
            printf("Enter a decimal number: ");
            scanf("%d", &n);
            decimalToHexa(n);
            break;}
        case 0:
            printf("Returning to main menu...\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
            break;
        } 



    }while (choice != 0);
        
}
