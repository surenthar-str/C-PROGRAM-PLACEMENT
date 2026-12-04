#include<stdio.h>
int main()
{
    int n,temp,rem,sum=0;
    printf("enter the number: ");
    scanf("%d",&n);
    temp = n;
    while(temp!=0)
    {
        rem=temp%10;
        sum+=rem*rem*rem;
        temp/=10;
        }
        if(sum==n)
        printf("it is armstrong");
        else
            printf("it is not a armstrong");
        return 0;
}
