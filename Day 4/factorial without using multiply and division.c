#include<stdio.h>
int main()
{
    int n,i,j;
    int fact=1,sum;
    printf("enter the number: ");
    scanf("%d",&n);
    for(i=2;i<=n;i++)
    {
        sum=0;
        for(j=0;j<i;j++)
        {
            sum+=fact;
        }
        fact=sum;
    }
    printf("%d",fact);
}
