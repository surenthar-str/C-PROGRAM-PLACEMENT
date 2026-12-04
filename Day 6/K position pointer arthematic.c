#include <stdio.h>
void leftRotate(int *arr, int size, int k);
int main()
{
    int arr[100], size, k, i;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    printf("Enter the array elements:\n");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value of K: ");
    scanf("%d", &k);
    leftRotate(arr, size, k);
    printf("Array after left rotation:\n");
    for(i = 0; i < size; i++)
    {
        printf("%d ", *(arr + i));
    }
    return 0;
}
void leftRotate(int *arr, int size, int k)
{
    int temp[100];
    int i;
    k = k % size;
    for(i = 0; i < k; i++)
    {
        *(temp + i) = *(arr + i);
    }
    for(i = 0; i < size - k; i++)
    {
        *(arr + i) = *(arr + i + k);
    }
    for(i = 0; i < k; i++)
    {
        *(arr + size - k + i) = *(temp + i);
    }
}
