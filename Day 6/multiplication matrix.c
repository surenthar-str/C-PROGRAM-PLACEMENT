#include <stdio.h>
int main()
{
    int row, col, row1, col1;
    int i, j, k;
    printf("Enter number of rows of first matrix: ");
    scanf("%d", &row);
    printf("Enter number of columns of first matrix: ");
    scanf("%d", &col);
    int a[row][col];
    printf("Enter the elements of first matrix:\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
  }
    printf("Enter number of rows of second matrix: ");
    scanf("%d", &row1);
    printf("Enter number of columns of second matrix: ");
    scanf("%d", &col1);
    int b[row1][col1];
    printf("Enter the elements of second matrix:\n");
    for(i = 0; i < row1; i++)
    {
        for(j = 0; j < col1; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    if(col == row1)
    {
        int c[row][col1];
        for(i = 0; i < row; i++)
        {
            for(j = 0; j < col1; j++)
            {
                c[i][j] = 0;

                for(k = 0; k < col; k++)
                {
                    c[i][j] = c[i][j] + a[i][k] * b[k][j];
                }
            }
        }
        printf("\nMultiplication of Matrix:\n");

        for(i = 0; i < row; i++)
        {
            for(j = 0; j < col1; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix multiplication is not possible.");
    }
    return 0;
}
