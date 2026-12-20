#include <stdio.h>
#include "headers/numberconversion.h"
#include "input.h"
/* Prints n in the given base (2 to 16), followed by a newline. */
static void printInBase(int n, unsigned int base)
{
    const char symbols[] = "0123456789ABCDEF";
    char digits[40];
    unsigned int value = n < 0 ? 0u - (unsigned int)n : (unsigned int)n;
    int length = 0;

    do {                        /* digits come out from right to left */
        digits[length++] = symbols[value % base];
        value /= base;
    } while (value > 0);

    if (n < 0)
        putchar('-');
    while (length > 0)
        putchar(digits[--length]);
    putchar('\n');
}

/* Prints the binary form of n. */
void decimalToBinary(int n)
{
    printInBase(n, 2);
}

/* Input: a number written with 0 and 1 only (at most 19 digits).
 * Output: its decimal value, or -1 if the input is not binary. */
int binaryToDecimal(long long n)
{
    int result = 0, weight = 1;

    if (n < 0)
        return -1;
    while (n > 0) {
        int digit = (int)(n % 10);
        if (digit > 1)
            return -1;
        result += digit * weight;
        n /= 10;
        if (n > 0)
            weight *= 2;
    }
    return result;
}

/* Prints the octal form of n. */
void decimalToOctal(int n)
{
    printInBase(n, 8);
}

/* Prints the hexadecimal form of n. */
void decimalToHexa(int n)
{
    printInBase(n, 16);
}

void numberconversionMenu(void)
{
    int choice, n, result;

    do {
        printf("\n--- Number conversion ---\n"
               "1. Decimal to binary   2. Binary to decimal\n"
               "3. Decimal to octal    4. Decimal to hexadecimal\n"
               "0. Back\n");
        choice = readInt("Your choice: ", 0, 4);
        if (choice == 2) {
            result = binaryToDecimal(readLongLong("Binary number: "));
            if (result < 0)
                printf("Error: only digits 0 and 1 are allowed.\n");
            else
                printf("Result = %d\n", result);
        } else if (choice != 0) {
            n = readInt("Decimal number: ", -2147483647, 2147483647);
            printf("Result = ");
            if (choice == 1)
                decimalToBinary(n);
            else if (choice == 3)
                decimalToOctal(n);
            else
                decimalToHexa(n);
        }
    } while (choice != 0);
}
