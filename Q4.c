#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Squares of elements:\n");
    for(int i = 0; i < n; i++)
        printf("%d ", (*(ptr + i)) * (*(ptr + i)));

    printf("\n");
    return 0;
}