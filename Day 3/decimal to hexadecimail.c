#include <stdio.h>
int main()
{
    int n,rem,i,j;
    int s[100];
    printf("enter the decimal number: ");
    scanf("%d",&n);
    for(i=0;n>0;i++){
        rem=n%16;
        if(rem==10) s[i]='A';
       else if(rem==11) s[i]='B';
       else if(rem==12) s[i]='C';
        else if(rem==13) s[i]='D';
     else if(rem==14) s[i]='E';
    else if(rem==15) s[i]='F';
    else
    {
        s[i]=rem+'0';
    }
        n=n/16;
    }
    for(j=i-1;j>=0;j--)
    {
        printf("%c",&s[j]);
    }
    return 0;
}

