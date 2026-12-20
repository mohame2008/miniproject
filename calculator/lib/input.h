#ifndef INPUT_H
#define INPUT_H

/* Safe keyboard input helpers shared by all menus.
 * Every function repeats the question until the input is valid
 * and exits the program cleanly on end of input. */

/* Reads one line into buffer (at most size-1 characters, newline removed). */
void readLine(const char *prompt, char buffer[], int size);

/* Returns an integer between min and max (inclusive). */
int readInt(const char *prompt, int min, int max);

/* Returns any non-negative long long integer. */
long long readLongLong(const char *prompt);

/* Returns a finite real number. */
double readDouble(const char *prompt);

/* Returns the first character typed on the line (never an empty line). */
char readChar(const char *prompt);

#endif
