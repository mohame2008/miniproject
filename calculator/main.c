
// Online C compiler (editor)
// Write and run C online using this editor.
#include <stdio.h>
#include "headers/arthmtic.h"
#include "headers/numberconversion.h"
#include "headers/numbertheorytool.h"
#include "headers/operationOnStr.h"
#include "headers/unitConversion.h"
#include "headers/cryptotool.h"
#include "headers/ipv4.h"
#include "headers/operationOnArrays.h"
#include "headers/operationOnMatrics.h"
   


int main() {
      int choice;

      do {
            printf("\n========== SCIENTIFIC CALCULATOR SYSTEM ==========\n");
            printf("1. Basic Arithmetic Operations\n");
            printf("2. Number Theory Tools\n");
            printf("3. Number Conversion\n");
            printf("4. Operation On strings\n");
            printf("5. Unit Conversion\n");
            printf("6. Security and Cryptographic Tools\n");
            printf("7. IPv4 Addressing and Subnetting Calculator\n");
            printf("8. Operation On Arrays \n");
            printf("9. Operation On Matrics \n");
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
                        numberconversionMenu();
                        break;

                  case 4:
                        operationOnStrMenu();
                        break;

                  case 5:
                        unitConversionMenu();
                        break;

                  case 6:
                        cryptotoolMenu();
                        
                        break;
                  case 7:
                        ipv4Menu();
                        break;
                  case 8:
                        operationOnArraysMenu();
                        break;
                  case 9:
                        operationOnMatricsMenu();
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