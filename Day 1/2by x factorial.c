#include <stdio.h>

int main()
{
    int x, n, i, sign = -1;
    float sum = 1, power = 1, fact = 1;
    printf("Enter x and maximum even power: ");
    scanf("%d%d", &x, &n);
    for (i = 2; i <= n; i += 2)
    {
        power = power * x * x;
        fact = fact * (i - 1) * i;
        sum = sum + sign * (power / fact);
        sign = -sign;
    }
    printf("Sum = %f", sum);
    return 0;
}
