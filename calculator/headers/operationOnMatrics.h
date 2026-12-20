#ifndef OPERATIONONMATRICS_H
#define OPERATIONONMATRICS_H

/* Library 9: 2D array operations (requires C99). */
void addMatrices(int rows, int cols, int mat1[rows][cols], int mat2[rows][cols], int result[rows][cols]);
void subtractMatrices(int rows, int cols, int mat1[rows][cols], int mat2[rows][cols], int result[rows][cols]);
void multiplyMatrices(int rows1, int cols1, int mat1[rows1][cols1], int rows2, int cols2, int mat2[rows2][cols2], int result[rows1][cols2]);
void scalarMultiplyMatrix(int rows, int cols, int matrix[rows][cols], int scalar);
bool isSymmetric(int size, int matrix[size][size]);
bool isUpperTriangular(int size, int matrix[size][size]);
int determinantMatrix(int size, int matrix[size][size]);
int traceMatrix(int size, int matrix[size][size]);
void rotateMatrix90(int size, int matrix[size][size]);




void operationOnMatricsMenu(void);

#endif
