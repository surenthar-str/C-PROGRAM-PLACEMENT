#include<stdio.h>
int main()
{
    int n,n1,i,temp,rem,sum;
    printf("enter the starting number: ");
    scanf("%d",&n);
    printf("enter the ending point: ");
    scanf("%d",&n1);
    for(i=n;i<=n1;i++)
    {
        temp=i;
        sum=0;
    while(temp!=0)
       {
        rem=temp%10;
        sum+=rem*rem*rem;
        temp/=10;
        }
        if(sum==i){
        printf("%d",i);
        }
    }
        return 0;
}
