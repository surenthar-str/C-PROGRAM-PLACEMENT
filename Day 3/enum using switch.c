#include<stdio.h>
enum day{
MON,
TUE,
WED,
THU,
FRI,
SAT,
SUN
};
int main()
{
    enum day today=MON;
    switch(today)
    {
    case MON:
        printf("today is monday");
        break;
    case TUE:
        printf("today is tuesday");
        break;
    case WED:
        printf("today is wednesday");
        break;
    case THU:
        printf("today is thursday");
        break;
    case FRI:
        printf("today is friday");
        break;
    case SAT:
        printf("today is saturday");
        break;
    case SUN:
        printf("today is sunday");
        break;
    default:
        printf("invalid choice");
    }
    return 0;
}
