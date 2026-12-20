#include <stdio.h>
#include "headers/numbertheorytool.h"


void NumberTheoryToolsMenu()
{
    int choice;

    do {
        printf("\n===== BASIC ARITHMETIC OPERATIONS =====\n");
        printf("1. gcd\n");
        printf("2. lcm\n");
        printf("3. isAbundantNumb\n");
        printf("4. isDeficientNumbe\n");
        printf("5. isAmicableNumb\n");
        printf("6. generatePrim\n");
   ;
        printf("0. Return to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
break;

            case 3:

                break;

            case 4:

                break;
            case 5:

                break;
            case 6:

                break;




            case 0:
                printf("Returning to Main Menu...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 0);}

