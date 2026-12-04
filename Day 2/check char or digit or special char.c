#include<stdio.h>
#include<ctype.h>
int main()
{
    char c;
    printf("enter the num or char or special char : ");
    scanf("%c",&c);
    if(isalpha(c))
    {
        printf("this is albhabet");
    }
    else if (isdigit(c)){
            printf("this is digit");
    }
    else{
            printf("special characters");
            }
    return 0;
}
