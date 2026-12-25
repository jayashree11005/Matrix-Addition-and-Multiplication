#include <stdio.h>
#define MAX 10

void readMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void displayMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX],
                 int result[MAX][MAX], int r, int c)
{
    int i, j;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX],
                      int result[MAX][MAX],
                      int r1, int c1, int c2)
{
    int i, j, k;

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX], result[MAX][MAX];
    int choice, r1, c1, r2, c2;

    do
    {
        printf("\nMATRIX OPERATIONS\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter rows and columns: ");
                scanf("%d%d", &r1, &c1);

                if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
                {
                    printf("Invalid dimensions!\n");
                    break;
                }

                printf("Enter Matrix A elements:\n");
                readMatrix(a, r1, c1);

                printf("Enter Matrix B elements:\n");
                readMatrix(b, r1, c1);

                addMatrices(a, b, result, r1, c1);

                printf("Addition Result:\n");
                displayMatrix(result, r1, c1);
                break;

            case 2:
                printf("Enter rows and columns of Matrix A: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter rows and columns of Matrix B: ");
                scanf("%d%d", &r2, &c2);

                if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX ||
                   r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
                {
                    printf("Invalid dimensions!\n");
                    break;
                }

                if(c1 != r2)
                {
                    printf("Multiplication is not possible!\n");
                    break;
                }

                printf("Enter Matrix A elements:\n");
                readMatrix(a, r1, c1);

                printf("Enter Matrix B elements:\n");
                readMatrix(b, r2, c2);

                multiplyMatrices(a, b, result, r1, c1, c2);

                printf("Multiplication Result:\n");
                displayMatrix(result, r1, c2);
                break;

            case 3:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}