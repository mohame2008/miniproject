#include <stdio.h>
#include "input.h"
#include "headers/operationOnStr.h"

#define MAX_LENGTH 256
#define MAX_PERMUTE 8      /* 8! = 40320 lines at most */

static int isSpaceChar(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

/* Output: number of characters before '\0'. */
int strLen(char str[])
{
    int length = 0;

    while (str[length] != '\0')
        length++;
    return length;
}

/* Copies src into dest. */
void strCp(char dest[], char src[])
{
    int i = 0;

    while ((dest[i] = src[i]) != '\0')
        i++;
}

/* Output: negative, 0 or positive if str1 is before, equal to or after str2. */
int strComp(char str1[], char str2[])
{
    int i = 0;

    while (str1[i] != '\0' && str1[i] == str2[i])
        i++;
    return (unsigned char)str1[i] - (unsigned char)str2[i];
}

/* Appends src at the end of dest. */
void strConcat(char dest[], char src[])
{
    strCp(dest + strLen(dest), src);
}

/* Converts the letters a-z to A-Z. */
void toUpperCase(char str[])
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = (char)(str[i] - 'a' + 'A');
}

/* Converts the letters A-Z to a-z. */
void toLowerCase(char str[])
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = (char)(str[i] - 'A' + 'a');
}

/* Reverses the string in place. */
void reverseString(char str[])
{
    int i, j;

    for (i = 0, j = strLen(str) - 1; i < j; i++, j--) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

/* Keeps only the first occurrence of each character. */
void removeDuplicatesStr(char str[])
{
    int seen[256] = {0};
    int i, length = 0;

    for (i = 0; str[i] != '\0'; i++) {
        unsigned char c = (unsigned char)str[i];
        if (!seen[c]) {
            seen[c] = 1;
            str[length++] = str[i];
        }
    }
    str[length] = '\0';
}

/* Run-length encoding: "aaabcc" gives "3a1b2c".
 * Runs are limited to 9 so that the result stays readable when the text
 * contains digits. Output: length of the compressed string.
 * compressed must hold at least 2 * strLen(str) + 1 characters. */
int compressString(char str[], char compressed[])
{
    int i = 0, length = 0;

    while (str[i] != '\0') {
        int count = 1;
        while (count < 9 && str[i + count] == str[i])
            count++;
        compressed[length++] = (char)('0' + count);
        compressed[length++] = str[i];
        i += count;
    }
    compressed[length] = '\0';
    return length;
}

static void swapChars(char *a, char *b)
{
    char temp = *a;
    *a = *b;
    *b = temp;
}

/* Prints all permutations of str[start..end] (recursive backtracking).
 * Repeated characters give repeated lines. */
void permuteString(char str[], int start, int end)
{
    int i;

    if (start >= end) {
        printf("%s\n", str);
        return;
    }
    for (i = start; i <= end; i++) {
        swapChars(&str[start], &str[i]);
        permuteString(str, start + 1, end);
        swapChars(&str[start], &str[i]);        /* restore */
    }
}

/* Prints each part of str separated by delimiter, one per line.
 * Empty parts are shown too: "a,,b" has three parts. */
void splitString(char str[], char delimiter)
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
        putchar(str[i] == delimiter ? '\n' : str[i]);
    putchar('\n');
}

/* Output: number of words separated by spaces or tabs. */
int countWords(char str[])
{
    int i, count = 0, inWord = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (isSpaceChar(str[i])) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            count++;
        }
    }
    return count;
}

/* Removes the spaces at the beginning and at the end. */
void trimSpaces(char str[])
{
    int start = 0, end = strLen(str), i;

    while (isSpaceChar(str[start]))
        start++;
    while (end > start && isSpaceChar(str[end - 1]))
        end--;
    for (i = 0; start + i < end; i++)
        str[i] = str[start + i];
    str[i] = '\0';
}

/* Output: 1 if substr appears inside str (an empty substr always does). */
int stringContains(char str[], char substr[])
{
    int i, j;

    for (i = 0; ; i++) {
        for (j = 0; substr[j] != '\0' && str[i + j] == substr[j]; j++)
            ;
        if (substr[j] == '\0')
            return 1;
        if (str[i] == '\0')
            return 0;
    }
}

/* Output: 1 if str2 is a rotation of str1 ("abcd" and "cdab"). */
int isRotation(char str1[], char str2[])
{
    int length = strLen(str1);
    int shift, i;

    if (strLen(str2) != length)
        return 0;
    if (length == 0)
        return 1;
    for (shift = 0; shift < length; shift++) {
        for (i = 0; i < length && str1[(shift + i) % length] == str2[i]; i++)
            ;
        if (i == length)
            return 1;
    }
    return 0;
}

void operationOnStrMenu(void)
{
    char a[2 * MAX_LENGTH];            /* room for concatenation */
    char b[MAX_LENGTH];
    char out[2 * MAX_LENGTH];
    int choice, result;

    do {
        printf("\n--- String operations ---\n"
               " 1. Length          2. Copy            3. Compare\n"
               " 4. Concatenate     5. Upper case      6. Lower case\n"
               " 7. Reverse         8. Remove duplicates\n"
               " 9. Compress       10. Permutations   11. Split\n"
               "12. Count words    13. Trim spaces    14. Contains\n"
               "15. Is rotation\n"
               " 0. Back\n");
        choice = readInt("Your choice: ", 0, 15);
        if (choice == 0)
            break;
        readLine("Text: ", a, MAX_LENGTH);
        switch (choice) {
        case 1:
            printf("Length = %d\n", strLen(a));
            break;
        case 2:
            strCp(out, a);
            printf("Copy = \"%s\"\n", out);
            break;
        case 3:
            readLine("Second text: ", b, sizeof b);
            result = strComp(a, b);
            printf("%s\n", result == 0 ? "The strings are equal."
                           : result < 0 ? "The first string comes before."
                                        : "The first string comes after.");
            break;
        case 4:
            readLine("Second text: ", b, sizeof b);
            strConcat(a, b);
            printf("Result = \"%s\"\n", a);
            break;
        case 5:
            toUpperCase(a);
            printf("Result = \"%s\"\n", a);
            break;
        case 6:
            toLowerCase(a);
            printf("Result = \"%s\"\n", a);
            break;
        case 7:
            reverseString(a);
            printf("Result = \"%s\"\n", a);
            break;
        case 8:
            removeDuplicatesStr(a);
            printf("Result = \"%s\"\n", a);
            break;
        case 9:
            result = compressString(a, out);
            printf("Result = \"%s\" (%d characters)\n", out, result);
            break;
        case 10:
            if (strLen(a) > MAX_PERMUTE)
                printf("Error: at most %d characters.\n", MAX_PERMUTE);
            else
                permuteString(a, 0, strLen(a) - 1);
            break;
        case 11:
            splitString(a, readChar("Delimiter: "));
            break;
        case 12:
            printf("Words = %d\n", countWords(a));
            break;
        case 13:
            trimSpaces(a);
            printf("Result = \"%s\"\n", a);
            break;
        case 14:
            readLine("Substring: ", b, sizeof b);
            printf("%s\n", stringContains(a, b) ? "Found." : "Not found.");
            break;
        case 15:
            readLine("Second text: ", b, sizeof b);
            printf("%s\n", isRotation(a, b) ? "It is a rotation." : "It is not a rotation.");
            break;
        }
    } while (choice != 0);
}
