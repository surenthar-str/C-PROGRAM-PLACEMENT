#include<stdio.h>
int main()
{
    int i=1 , n=10, fact=0;
    print:
        fact = fact*i;
        i++;
    if(i<=n)
        goto print;
    printf("fact:%d",fact);
        return 0;
}
