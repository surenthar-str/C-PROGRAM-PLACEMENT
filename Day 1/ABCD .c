#include<stdio.h>
int main()
{
    int i,j,n,k;
    printf("enter the no of terms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(k=i;k<n;k++)
        {
            printf(" ");
        }
        for(j=0;j<i;j++)
        {
            printf("%d");
        }
        printf("\n");
    }
    return 0;
}
