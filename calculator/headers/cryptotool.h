#ifndef CRYPTOTOOL_H
#define CRYPTOTOOL_H

/* Library 6: security and encryption. */

void caesarEncrypt(char text[], int key);
void caesarDecrypt(char text[], int key);
void xorEncrypt(char text[], char key);
void xorDecrypt(char text[], char key);
int passwordStrengthCheck(char password[]);
void generatePassword(char password[], int length);
int countPasswordCriteria(char password[]);
unsigned  int calculateChecksum(char text[]);




void cryptotoolMenu(void);

#endif
