#include <stdio.h>
int main()
{
    int a[5] = {1, 3, 5, 7, 9};
    int b[6];
    int n;
    int i, k = 0;
    printf("Enter the element to be inserted: ");
    scanf("%d", &n);
    for(i = 0; i < 5; i++)
    {
        if(a[i] < n)
        {
            b[k] = a[i];
            k++;
        }
    }
    b[k] = n;
    k++;
    for(i = 0; i < 5; i++)
    {
        if(a[i] >= n)
        {
            b[k] = a[i];
            k++;
        }
    }
    printf("Final Array:\n");

    for(i = 0; i < 6; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}
