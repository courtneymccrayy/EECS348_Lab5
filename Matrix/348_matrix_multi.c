#include <stdio.h>

#define SIZE 5

//Function Prototypes
void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]);
int multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]);
void transposeMatrix(int matrix[SIZE][SIZE], int result[SIZE][SIZE]);
void printMatrix(int matrix[SIZE][SIZE]);

int main() {
    //First matrix
    int m1[SIZE][SIZE] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };
    //Second matrix
    int m2[SIZE][SIZE] = {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };

    //Creating functions we need to manipulate
    int sum[SIZE][SIZE];
    int product[SIZE][SIZE];
    int transpose[SIZE][SIZE];

    //Below prints the matrices and their manipulations
    printf("Matrix 1:\n");
    printMatrix(m1);

    printf("\nMatrix 2:\n");
    printMatrix(m2);

    //Addition
    addMatrices(m1, m2, sum);
    printf("\nMatrix Addition Result:\n");
    printMatrix(sum);

    //Multiplication
    if (multiplyMatrices(m1, m2, product)) {
        printf("\nMatrix Multiplication Result:\n");
        printMatrix(product);
    } else {
        printf("\nError: Incompatible dimensions for multiplication.\n");
    }

    //Transpose of Matrix 1
    transposeMatrix(m1, transpose);
    printf("\nTranspose of Matrix 1:\n");
    printMatrix(transpose);

    return 0;
}

//Manipulation Function Definitions
//Uses the function prototypes from the beginning

void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = m1[i][j] + m2[i][j];
        }
    }
}

int multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]) {

    //This function returns 1 for success or 0 for fail

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {

            result[i][j] = 0; //Initialize to 0

            for (int k = 0; k < SIZE; k++) {
                result[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
    return 1;
}

void transposeMatrix(int matrix[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {    //Flips row and column indices
            result[j][i] = matrix[i][j];
        }
    }
}

//A neat printing function
void printMatrix(int matrix[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf("\n");
    }
}