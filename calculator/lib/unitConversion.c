
#include <stdio.h>
#include "headers/unitConversion.h"

double convertLength(double value, int from, int to){;}
double convertVolume(double value, int from, int to){;}
double convertWeight(double value, int from, int to){;}
double convertTemperature(double value, int from, int to){;}



   
void unitConversionMenu(void){

      printf("\n========== UNIT CONVERSION ==========\n");
      printf("1. Length Conversion\n");
      printf("2. Volume Conversion\n");
      printf("3. Weight Conversion\n");
      printf("4. Temperature Conversion\n");
      printf("0. Back to Main Menu\n");
      int choice, from, to;
      double value;
      do {
          printf("Enter your choice: ");
          scanf("%d", &choice);
          switch (choice) {
            case 1 : { printf("Length conversion selected.\n");break;}
            case 2 : { printf("Volume conversion selected.\n");break;}
            case 3 : { printf("Weight conversion selected.\n");break;}
            case 4 : { printf("Temperature conversion selected.\n");break;}
            case 0 : { printf("Returning to Main Menu.\n");break;}
            default : { printf("Invalid choice!\n");break;}
          }
      } while (choice != 0);
}
