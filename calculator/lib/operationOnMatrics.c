#include <stdio.h>
#include "headers/operationOnMatrics.h"
#include <stdbool.h>
void addMatrices(int rows, int cols,
                 int mat1[rows][cols],
                 int mat2[rows][cols],
                 int result[rows][cols])
{
    int i, j;
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){

    result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}
void subtractMatrices(int rows, int cols,
                 int mat1[rows][cols],
                 int mat2[rows][cols],
                 int result[rows][cols])
{
    int i, j;
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){

    result[i][j] = mat1[i][j] - mat2[i][j];
        }
    }
}
void multiplyMatrices(int rows1, int cols1, int
mat1[rows1][cols1], int rows2, int cols2, int
mat2[rows2][cols2], int result[rows1][cols2])
    {
    int i, j, k;
    for(i = 0; i < rows1; i++){
    for(j = 0; j < cols2; j++){

    result[i][j] = 0;
            for(k = 0; k < cols1; k++)
            {
        result[i][j]=result[i][j]+mat1[i][k] * mat2[k][j];
            }
        }
    }
}
void scalarMultiplyMatrix(int rows, int cols,
                          int matrix[rows][cols], int scalar)
{
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            matrix[i][j] = matrix[i][j] * scalar;
        }
    }
}
bool isSymmetricMatrix(int size, int matrix[size][size])
{
    int i, j;

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            if(matrix[i][j] == matrix[j][i])
            {
                continue;
            }
            else
            {
                return false;
            }
        }
    }
return true;
}
//compare all the elements under the 
bool isUpperTriangular(int size, int matrix[size][size])
{
    for (int i = 1; i < size; i++)
        for (int j = 0; j < i; j++)
            if (matrix[i][j] != 0)
                return false;
    return true;
}
int determinantMatrix(int size, int matrix[size][size])
{
    int m[size][size];
    int previous, sign;
    int i, j, k, p, t;

    previous = 1;
    sign = 1;

    if (size <= 0)
        return 0;

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            m[i][j] = matrix[i][j];

    for (k = 0; k < size - 1; k++)
    {
        if (m[k][k] == 0)
        {
            p = k + 1;
//finding a non zero pivot
            while (p < size && m[p][k] == 0)
                p++;

            if (p == size)
                return 0;
//rwo swapping
            for (j = 0; j < size; j++)
            {
                t = m[k][j];
                m[k][j] = m[p][j];
                m[p][j] = t;
            }

            sign = -sign;
        }

        for (i = k + 1; i < size; i++)
        {
            for (j = k + 1; j < size; j++)
            {
                m[i][j] = (m[i][j] * m[k][k]- m[i][k] * m[k][j]) / previous;}         
        }

        previous = m[k][k];
    }
    return sign * m[size - 1][size - 1];
}
int traceMatrix(int size, int matrix[size][size])
{
    int sum = 0;
    for (int i = 0; i < size; i = i + 1)
        sum = sum + matrix[i][i];
    return sum;
}
void rotateMatrix90(int size, int matrix[size][size])
{
    int i, j, t;

    //Transpose
    for (i = 0; i < size; i++)
    {
        for (j = i + 1; j < size; j++)
        {
            t = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = t;
        }
    }

    //Reverse each row
    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size / 2; j++)
        {
            t = matrix[i][j];
            matrix[i][j] = matrix[i][size - 1 - j];
            matrix[i][size - 1 - j] = t;
        }
    }
}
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
            case 1 : {printf("Adding matrices...\n");
                      int rows, cols;
    int i, j;

    printf("Enter rows: ");
    scanf("%d", &rows);

    printf("Enter columns: ");
    scanf("%d", &cols);

    if(rows <= 0 || cols <= 0)
    {
        printf("Invalid size");
        return 1;
    }

    int mat1[rows][cols];
    int mat2[rows][cols];
    int result[rows][cols];

    printf("Enter elements of mat1:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("Enter elements of mat2:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    addMatrices(rows, cols, mat1, mat2, result);

    printf("Result:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ", result[i][j]);
        }
    }

    return 0;
}

                      break;}
            case 2 : {printf("Subtracting matrices...\n"); 
                      int rows, cols;
    int i, j;

    printf("Enter rows: ");
    scanf("%d", &rows);

    printf("Enter columns: ");
    scanf("%d", &cols);

    if(rows <= 0 || cols <= 0)
    {
        printf("Invalid size");
        return 1;
    }

    int mat1[rows][cols];
    int mat2[rows][cols];
    int result[rows][cols];

    printf("Enter elements of mat1:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("Enter elements of mat2:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    subtractMatrices(rows, cols, mat1, mat2, result);

    printf("Result:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ", result[i][j]);
        }
    }

    return 0;
}

                      break;}
            case 3 : {printf("Multiplying matrices...\n");
                       int rows1, cols1, rows2, cols2;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &rows1, &cols1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &rows2, &cols2);

    int mat1[rows1][cols1];
    int mat2[rows2][cols2];
    int result[rows1][cols2];

    printf("Enter first matrix:\n");
    for(int i = 0; i < rows1; i++)
        for(int j = 0; j < cols1; j++)
            scanf("%d", &mat1[i][j]);

    printf("Enter second matrix:\n");
    for(int i = 0; i < rows2; i++)
        for(int j = 0; j < cols2; j++)
            scanf("%d", &mat2[i][j]);

    if(cols1 == rows2)
    {
        multiplyMatrices(rows1, cols1, mat1, rows2, cols2, mat2, result);
       printf("result :\n");
        for(int i = 0; i < rows1; i++)
        {
            for(int j = 0; j < cols2; j++)
                printf("%d ", result[i][j]);
          printf("\n");
        }
    }
    else
        printf("Multiplication is not possible.");

    return 0;
}
break;}
            case 4 : {printf("Scalar multiplying matrix...\n");
                      int rows, cols, scalar;
    int i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];

    printf("Enter matrix elements:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Enter scalar: ");
    scanf("%d", &scalar);

    scalarMultiplyMatrix(rows, cols, matrix, scalar);

    printf("Result:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}


                      break;}
            case 5 : {printf("Checking if matrix is symmetric...\n");
                      
    int size;
    int i, j;

    printf("Enter matrix size: ");
    scanf("%d", &size);
if (size <= 0){printf("invalid size");
        return 1;}

    int matrix[size][size];

    printf("Enter matrix elements:\n");

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    if(isSymmetricMatrix(size, matrix) == true)
    {
        printf("The matrix is symmetric.\n");
    }
    else
    {
        printf("The matrix is not symmetric.\n");
    }

    return 0;
}
                      break;}
            case 6 : {printf("Checking if matrix is upper triangular...\n");
   int size, i, j;
    printf("Enter matrix size: ");
    scanf("%d", &size);

    if (size <= 0){printf("invalid size");
        return 1;}


    int matrix[size][size];

    printf("Enter matrix elements:\n");

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    if (isUpperTriangular(size, matrix))
        printf("Matrix is Upper Triangular");
    else
        printf("Matrix is not Upper Triangular");

    return 0;
}
                      break;}
            case 7 : {printf("Calculating determinant of matrix...\n");                
    int size, i, j, det;
                      
    printf("Enter matrix size: ");
    scanf("%d", &size);

if (size <= 0){printf("invalid size");
        return 1;}

    int matrix[size][size];

    printf("Enter matrix elements:\n");

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    det = determinantMatrix(size, matrix);

    printf("Determinant = %d", det);

    return 0;
}
                      break;}
            case 8 : {printf("Calculating trace of matrix...\n");
     int size, i, j, result;

    printf("Enter matrix size: ");
    scanf("%d", &size);

    if (size <= 0)
        return 1;
    int matrix[size][size];

    printf("Enter matrix elements:\n");

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    result = traceMatrix(size, matrix);

    printf("Trace = %d", result);

    return 0;
}
                      break;}
            case 9 : {printf("Rotating matrix by 90 degrees...\n");
                       int size, i, j;

    printf("Enter matrix size: ");
    scanf("%d", &size);

    if (size <= 0){printf("invalid size");
        return 1;}

    int matrix[size][size];

    printf("Enter matrix elements:\n");

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    rotateMatrix90(size, matrix);

    printf("Rotated Matrix:\n");

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
            printf("%d ", matrix[i][j]);

        printf("\n");
    }

    return 0;
}
                      break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;} 
        }

    } while (choice != 0);
}
