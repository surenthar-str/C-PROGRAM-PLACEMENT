#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("enter the no lines: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(k=i;k<=n;k++)
        {
            printf(" ");
        }
        for(j=0;j<i;j++)
        {
            printf("%d",i+j);
        }
        for(j=i-2;j>=0;j--)
        {
            printf("%d",i+j);
        }
        printf("\n");
    }
    return 0;
}
