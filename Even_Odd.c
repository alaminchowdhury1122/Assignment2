#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int even = 0, odd = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Even elements: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            even++;
        }
    }

    printf("\nOdd elements: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            odd++;
        }
    }

    printf("\nNumber of even elements = %d", even);
    printf("\nNumber of odd elements = %d", odd);

    return 0;
}