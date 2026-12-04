#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array elements:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int maxCount = 0;
    int frequent;
    for(int i = 0; i < n; i++)
    {
        int count = 1;
        for(int j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }
        if(count > maxCount)
        {
            maxCount = count;
            frequent = a[i];
        }
    }
    printf("Most frequent element = %d\n", frequent);
    printf("Frequency = %d", maxCount);
    return 0;
}
