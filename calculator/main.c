
#include <stdio.h>
#include "arthmtic.h"
#include "numbertheorytool.h"
int main() {
    int choice;

    do {
        printf("\n========== SCIENTIFIC CALCULATOR SYSTEM ==========\n");
        printf("1. Basic Arithmetic Operations\n");
        printf("2. Number Theory Tools\n");
        printf("3. Number Conversion\n");
        printf("4. IPv4 Addressing and Subnetting Calculator\n");
        printf("5. Unit Conversion\n");
        printf("6. Security and Cryptographic Tools\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                basicArithmeticMenu();

                break;

            case 2:
                NumberTheoryToolsMenu();
                break;

            case 3:
                printf("Number Conversion\n");
                break;

            case 4:
                printf("IPv4 Addressing and Subnetting Calculator\n");
                break;

            case 5:
                printf("Unit Conversion\n");
                break;

            case 6:
                printf("Security and Cryptographic Tools\n");
                break;

            case 0:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 0);

    return 0;
}
