#include <stdio.h>

int main() 
{
    int arr[100], n, i, sma;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    sma = arr[0];
    for (i = 1; i < n; i++) 
    {
        if (arr[i] < sma) {
            sma = arr[i];
        }
    }
    printf("The smallest element in the array is: %d\n", sma);

    return 0;
}
