#include<stdio.h>
int main()
{
    int n,key,temp,temp1;
    scanf("%d",&n);
    char B[n];
    for(int i=0;i<n;i++)
    {
        scanf(" %c",&B[i]);
    }
    printf("enter key: ");
    scanf("%d",&key);
    if(key<0)
    {
     printf("invalid input");
    }
    for(int i=0;i<n;i++)
    {
        temp=B[i];
        temp1=temp + key;
    if((temp1)> 90)
    {
        temp1=(temp1%90)+64;
    }
        printf("%c",temp1);
    }
}
