#include<stdio.h>
#include<math.h>
int main()
{
    int i,n;
    float result=1;
    printf("enter the number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i+=1)
    {
        result = 1/pow(n,i);
        printf("%f\t",result);
    }
    return 0;
}
