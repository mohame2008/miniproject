
#include <stdio.h>
#include "headers/unitConversion.h"

double convertLength(double value, int from, int to){
      if (from == 1 && to == 2) { return value * 1000; } // km to m
      else if (from == 1 && to == 3) { return value * 100000; } // km to cm
      else if (from == 1 && to == 4) { return value * 1000000; } // km to mm
      else if (from == 2 && to == 1) { return value / 1000; } // m to km
      else if (from == 2 && to == 3) { return value * 100; } // m to cm
      else if (from == 2 && to == 4) { return value * 1000; } // m to mm
      else if (from == 3 && to == 1) { return value / 100000; } // cm to km
      else if (from == 3 && to == 2) { return value / 100; } // cm to m
      else if (from == 3 && to == 4) { return value * 10; } // cm to mm
      else if (from == 4 && to == 1) { return value / 1000000; } // mm to km
      else if (from == 4 && to == 2) { return value / 1000; } // mm to m
      else if (from == 4 && to == 3) { return value / 10; } // mm to cm
      else { printf("Invalid conversion units!\n"); return -1; }      

}
double convertVolume(double value, int from, int to){
      if (from == 1 && to == 2) { return value * 1000; } // L to mL
      else if (from == 2 && to == 1) { return value / 1000; } // mL to L
      else { printf("Invalid conversion units!\n"); return -1; }
}
double convertWeight(double value, int from, int to){
      if (from == 1 && to == 2) { return value * 1000; } // kg to g
      else if (from == 1 && to == 3) { return value * 1000000; } // kg to mg
      else if (from == 2 && to == 1) { return value / 1000; } // g to kg
      else if (from == 2 && to == 3) { return value * 1000; } // g to mg
      else if (from == 3 && to == 1) { return value / 1000000; } // mg to kg
      else if (from == 3 && to == 2) { return value / 1000; } // mg to g
      else { printf("Invalid conversion units!\n"); return -1; }
}
double convertTemperature(double value, int from, int to){
      if (from == 1 && to == 2) { return (value * 9/5) + 32; } // Celsius to Fahrenheit
      else if (from == 2 && to == 1) { return (value - 32) * 5/9; } // Fahrenheit to Celsius
      else { printf("Invalid conversion units!\n"); return -1; }
}



   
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
            case 1 : { printf("Converts length units (km, m, cm, and mm).\n");
              do {
                  printf("Enter the value to convert: ");
                  scanf("%lf", &value);} while (value < 0);
              do {
                  printf("Select the unit to convert from:\n1. Kilometer (km)\n2. Meter (m)\n3. Centimeter (cm)\n4. Millimeter (mm)\n");
                  scanf("%d", &from); } while (from < 1 || from > 4);
              do {
                  printf("Select the unit to convert to:\n1. Kilometer (km)\n2. Meter (m)\n3. Centimeter (cm)\n4. Millimeter (mm)\n");
                  scanf("%d", &to); } while (to < 1 || to > 4);
              printf("%.2lf converted from unit %d to unit %d is: %.2lf\n", value, from, to, convertLength(value, from, to));
              break;}
            case 2 : { printf("Converts volume units (L and mL)\n");
              do {
                  printf("Enter the value to convert: ");
                  scanf("%lf", &value);} while (value < 0);
              do {
                  printf("Select the unit to convert from:\n1. Liter (L)\n2. Milliliter (mL)\n");
                  scanf("%d", &from); } while (from < 1 || from > 2);
              do {
                  printf("Select the unit to convert to:\n1. Liter (L)\n2. Milliliter (mL)\n");
                  scanf("%d", &to); } while (to < 1 || to > 2);
              printf("%.2lf converted from unit %d to unit %d is: %.2lf\n", value, from, to, convertVolume(value, from, to));
              break;}
            case 3 : { printf("Converts weight units (kg, g, and mg).\n");
              do {
                  printf("Enter the value to convert: ");
                  scanf("%lf", &value);} while (value < 0);
              do {
                  printf("Select the unit to convert from:\n1. Kilogram (kg)\n2. Gram (g)\n3. Milligram (mg)\n");
                  scanf("%d", &from); } while (from < 1 || from > 3);
              do {
                  printf("Select the unit to convert to:\n1. Kilogram (kg)\n2. Gram (g)\n3. Milligram (mg)\n");
                  scanf("%d", &to); } while (to < 1 || to > 3);
              printf("%.2lf converted from unit %d to unit %d is: %.2lf\n", value, from, to, convertWeight(value, from, to));
              break;}
            case 4 : { printf("Converts temperature units (Celsius and Fahrenheit).\n");
              do {
                  printf("Enter the value to convert: ");
                  scanf("%lf", &value);} while (value < -273.15);
              do {
                  printf("Select the unit to convert from:\n1. Celsius (°C)\n2. Fahrenheit (°F)\n");
                  scanf("%d", &from); } while (from < 1 || from > 2);
              do {
                  printf("Select the unit to convert to:\n1. Celsius (°C)\n2. Fahrenheit (°F)\n");
                  scanf("%d", &to); } while (to < 1 || to > 2);
              printf("%.2lf converted from unit %d to unit %d is: %.2lf\n", value, from, to, convertTemperature(value, from, to));
              break;}
            case 0 : { printf("Returning to Main Menu.\n");break;}
            default : { printf("Invalid choice!\n");break;}
          }
      } while (choice != 0);
}
