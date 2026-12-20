#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include "input.h"

/* Returns 1 if only spaces remain in the string. */
static int onlySpaces(const char *s)
{
    while (isspace((unsigned char)*s))
        s++;
    return *s == '\0';
}

void readLine(const char *prompt, char buffer[], int size)
{
    int c, i = 0;

    printf("%s", prompt);
    fflush(stdout);
    while ((c = getchar()) != EOF && c != '\n') {
        if (i < size - 1 && c != '\r')
            buffer[i++] = (char)c;      /* extra characters are discarded */
    }
    buffer[i] = '\0';
    if (c == EOF && i == 0) {
        printf("\n");
        exit(0);
    }
}

int readInt(const char *prompt, int min, int max)
{
    char line[64];
    char *end;
    long value;

    for (;;) {
        readLine(prompt, line, sizeof line);
        errno = 0;
        value = strtol(line, &end, 10);
        if (end != line && onlySpaces(end) && errno == 0 && value >= min && value <= max)
            return (int)value;
        printf("Invalid input, expected an integer in [%d, %d].\n", min, max);
    }
}

long long readLongLong(const char *prompt)
{
    char line[64];
    char *end;
    long long value;

    for (;;) {
        readLine(prompt, line, sizeof line);
        errno = 0;
        value = strtoll(line, &end, 10);
        if (end != line && onlySpaces(end) && errno == 0 && value >= 0)
            return value;
        printf("Invalid input, expected a non-negative integer (max 19 digits).\n");
    }
}

double readDouble(const char *prompt)
{
    char line[64];
    char *end;
    double value;

    for (;;) {
        readLine(prompt, line, sizeof line);
        value = strtod(line, &end);
        /* value - value == 0 is false for infinity and NaN */
        if (end != line && onlySpaces(end) && value - value == 0)
            return value;
        printf("Invalid input, expected a number.\n");
    }
}

char readChar(const char *prompt)
{
    char line[16];

    do {
        readLine(prompt, line, sizeof line);
    } while (line[0] == '\0');
    return line[0];
}
