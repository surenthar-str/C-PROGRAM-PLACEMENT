#include<stdio.h>
int main()
{
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    switch(n=0 && n<200)
    {
    case 1:
        printf("bill 3");
        break;
    default:
        printf(n>200 && n<500 ? "bill 4": n>=500 &&n<1000 ? "bill 5" :"bill 10");
    break;
    }
    return 0;
}
