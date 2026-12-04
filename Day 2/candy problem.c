#include <stdio.h>
int main()
{
    int N = 10;
    int jar = 10;
    int order;
    printf("Enter candies to buy: ");
    scanf("%d", &order);
    if(order > jar)
    {
        printf("INVALID INPUT");
    }
    else
    {
        jar = jar - order;
        printf("NUMBER OF CANDIES SOLD : %d\n", order);
        printf("NUMBER OF CANDIES LEFT : %d\n", jar);
        if(jar <= 5)
        {
            jar = N;
            printf("JAR REFILLED TO : %d\n", jar);
        }
    }
    return 0;
}
