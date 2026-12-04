#include<stdio.h>
#include<string.h>
int main()
{
    int n,rem;
    char octal[8]="";
    scanf("%d",&n);
    while(n>0)
    {
        rem = n%8;
        char temp[2];
        temp[0]=rem+ '0';
        strcat(octal,temp);
        n=n/8;
    }
    int len=strlen(octal);
    for(int i=len-i;i>=0;i--)
    {
        printf("%c",octal[i]);
    }
    return 0;
}
