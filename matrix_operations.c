#include <stdio.h>

void inputMatrix(int row, int col, int matrix[10][10])
{
    int i, j;

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int row, int col, int matrix[10][10])
{
    int i, j;

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }
}

void addition(int row, int col, int a[10][10], int b[10][10])
{
    int result[10][10];
    int i, j;

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nResult Matrix:\n");
    displayMatrix(row, col, result);
}

void multiplication(int r1, int c1, int a[10][10],
                    int r2, int c2, int b[10][10])
{
    int result[10][10] = {0};
    int i, j, k;

    if(c1 != r2)
    {
        printf("\nMultiplication Not Possible!\n");
        return;
    }

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nResult Matrix:\n");
    displayMatrix(r1, c2, result);
}

void transpose(int row, int col, int matrix[10][10])
{
    int i, j;

    printf("\nTranspose Matrix:\n");

    for(i = 0; i < col; i++)
    {
        for(j = 0; j < row; j++)
        {
            printf("%5d", matrix[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int A[10][10], B[10][10];
    int r1, c1, r2, c2;
    int choice;

    printf("=================================\n");
    printf("     MATRIX UTILITY SYSTEM\n");
    printf("=================================\n");

    printf("\nEnter Rows and Columns of Matrix A: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter Elements of Matrix A:\n");
    inputMatrix(r1, c1, A);

    printf("\nEnter Rows and Columns of Matrix B: ");
    scanf("%d%d", &r2, &c2);

    printf("Enter Elements of Matrix B:\n");
    inputMatrix(r2, c2, B);

    do
    {
        printf("\n=================================\n");
        printf("1. Display Matrix A\n");
        printf("2. Display Matrix B\n");
        printf("3. Matrix Addition\n");
        printf("4. Matrix Multiplication\n");
        printf("5. Transpose Matrix A\n");
        printf("6. Transpose Matrix B\n");
        printf("7. Exit\n");
        printf("=================================\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nMatrix A:\n");
                displayMatrix(r1, c1, A);
                break;

            case 2:
                printf("\nMatrix B:\n");
                displayMatrix(r2, c2, B);
                break;

            case 3:
                if(r1 == r2 && c1 == c2)
                    addition(r1, c1, A, B);
                else
                    printf("\nAddition Not Possible!\n");
                break;

            case 4:
                multiplication(r1, c1, A, r2, c2, B);
                break;

            case 5:
                transpose(r1, c1, A);
                break;

            case 6:
                transpose(r2, c2, B);
                break;

            case 7:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 7);

    return 0;
}
