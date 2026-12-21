#include <stdio.h>
#include "headers/operationOnMatrics.h"

void addMatrices(int rows, int cols, int mat1[rows][cols], int mat2[rows][cols], int result[rows][cols]){;}
void subtractMatrices(int rows, int cols, int mat1[rows][cols], int mat2[rows][cols], int result[rows][cols]){;}
void multiplyMatrices(int rows1, int cols1, int mat1[rows1][cols1], int rows2, int cols2, int mat2[rows2][cols2], int result[rows1][cols2]){;}
void scalarMultiplyMatrix(int rows, int cols, int matrix[rows][cols], int scalar){;}
bool isSymmetric(int size, int matrix[size][size]){;}
bool isUpperTriangular(int size, int matrix[size][size]){;}
int determinantMatrix(int size, int matrix[size][size]){;}
int traceMatrix(int size, int matrix[size][size]){;}
void rotateMatrix90(int size, int matrix[size][size]){;}

void operationOnMatricsMenu(void)
{
    printf("\n2D array operations: not implemented yet.\n");
    int choice;
    int rows1, cols1, rows2, cols2;
    int matrix[10][10], scalar;
    int rows, cols;
    int mat1[10][10], mat2[10][10], result[10][10];
    int size;

    do {
        printf("\n===== 2D ARRAY OPERATIONS =====\n"
               "1. Add Matrices\n"
               "2. Subtract Matrices\n"
               "3. Multiply Matrices\n"
               "4. Scalar Multiply Matrix\n"
               "5. Check if Matrix is Symmetric\n"
               "6. Check if Matrix is Upper Triangular\n"
               "7. Calculate Determinant of Matrix\n"   
                "8. Calculate Trace of Matrix\n"
                "9. Rotate Matrix by 90 Degrees\n"
                "0. Return to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1 : {printf("Adding matrices...\n"); break;}
            case 2 : {printf("Subtracting matrices...\n"); break;}
            case 3 : {printf("Multiplying matrices...\n"); break;}
            case 4 : {printf("Scalar multiplying matrix...\n"); break;}
            case 5 : {printf("Checking if matrix is symmetric...\n"); break;}
            case 6 : {printf("Checking if matrix is upper triangular...\n"); break;}
            case 7 : {printf("Calculating determinant of matrix...\n"); break;}
            case 8 : {printf("Calculating trace of matrix...\n"); break;}
            case 9 : {printf("Rotating matrix by 90 degrees...\n"); break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;} 
        }

    } while (choice != 0);
}
