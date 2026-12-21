#include <stdio.h>
#include "headers/cryptotool.h"

void caesarEncrypt(char text[], int key){;}
void caesarDecrypt(char text[], int key){;}
void xorEncrypt(char text[], char key){;}
void xorDecrypt(char text[], char key){;}
int passwordStrengthCheck(char password[]){;}
void generatePassword(char password[], int length){;}
int countPasswordCriteria(char password[]){;}
unsigned  int calculateChecksum(char text[]){}


void cryptotoolMenu(void)
{
    printf("\nSecurity and encryption: not implemented yet.\n");
    int choice;
    char text[100], password[100];
    int key, length;
    do {
        printf("\n===== SECURITY AND ENCRYPTION =====\n"
               "1. Caesar Cipher Encryption\n"
               "2. Caesar Cipher Decryption\n"
               "3. XOR Encryption\n" 
                "4. XOR Decryption\n"
                "5. Password Strength Check\n"
                "6. Generate Password\n"
                "7. Count Password Criteria\n"
                "8. Calculate Checksum\n"
                "0. Return to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1 : {printf("Performing Caesar Cipher Encryption...\n"); break;}
            case 2 : {printf("Performing Caesar Cipher Decryption...\n"); break;}
            case 3 : {printf("Performing XOR Encryption...\n"); break;}
            case 4 : {printf("Performing XOR Decryption...\n"); break;}
            case 5 : {printf("Checking Password Strength...\n"); break;}
            case 6 : {printf("Generating Password...\n"); break;}
            case 7 : {printf("Counting Password Criteria...\n"); break;}
            case 8 : {printf("Calculating Checksum...\n"); break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;}
        }
    } while (choice != 0);
}
