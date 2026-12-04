#include <stdio.h>
int main() {
    int m, n, count, max=0, maxindex;
    printf("Enter m and n: ");
    scanf("%d%d", &m, &n);
    int arr[m][n];
    printf("Enter Elements:\n");
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i=0; i<m; i++) {
        count=0;
        for (int j=0; j<n; j++) {
            if (arr[i][j] == 1) {
                count++;
            }
        }
        if (max < count) {
            max = count;
            maxindex = i;
        }
    }
    printf("Maximum one present in %d row", maxindex);
}
