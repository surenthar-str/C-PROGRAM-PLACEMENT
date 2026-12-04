#include <stdio.h>
int main()
{
    int row, col,row1,col1;
    printf("Enter number of rows: ");
    scanf("%d", &row);
    printf("Enter number of columns: ");
    scanf("%d", &col);
    int a[row][col];
    printf("Enter the elements:\n");
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
     printf("Enter number of rows: ");
    scanf("%d", &row1);
    printf("Enter number of columns: ");
    scanf("%d", &col1);
    int b[row1][col1];
    printf("Enter the elements:\n");
    for(int i = 0; i < row1; i++)
    {
        for(int j = 0; j < col1; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
 if(row==row1&&col==col1)
    {
        int c[row][col];

        for(int i = 0; i < row; i++)
        {
            for(int j = 0; j < col; j++)
            {
                c[i][j] = a[i][j] + b[i][j];
            }
        }
         printf("\nAddition of Two Matrices:\n");
        for(int i = 0; i < row; i++)
        {
            for(int j = 0; j < col; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
