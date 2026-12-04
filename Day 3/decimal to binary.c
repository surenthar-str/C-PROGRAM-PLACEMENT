#include<stdio.h>
#include<string.h>
int main()
{
    int n,rem;
    char binary[10]="";
    scanf("%d",&n);
    while(n>0)
    {
        rem =n%2;
        if(rem==0)
            strcat(binary,"0");
        else
            strcat(binary,"1");
        n=n/2;
    }
    int len=strlen(binary);
    for(int i=len-i;i>=0;i--)
    {
        printf("%c",binary[i]);
    }
    return 0;
}
