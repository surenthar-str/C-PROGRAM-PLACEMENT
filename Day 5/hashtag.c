#include<stdio.h>
int main()
{
    int i, j, k, n;
    printf("Enter the number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        if(i==1|| i==n)
        {
            for(j=1;j<=n;j++)
            {
                printf("#");
            }
            printf("\n");
        }
        else{
            for(k=1;k<=n;k++)
            {
                if(k==1||k==n)
                {
                    printf("#");
                }
                else{
                        printf(" ");
                }
            }
            printf("\n");
        }
    }
    return 0;
    }

