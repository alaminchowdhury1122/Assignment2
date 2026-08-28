#include <stdio.h>

int main() {
    int arr[5];
    int i;
    int largest, secondLargest, thirdLargest;

    printf("Enter 5 numbers:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    if (arr[0] > arr[1]) {
        largest = arr[0];
        secondLargest = arr[1];
    } else {
        largest = arr[1];
        secondLargest = arr[0];
    }

    if (arr[2] > largest) {
        thirdLargest = secondLargest;
        secondLargest = largest;
        largest = arr[2];
    } else if (arr[2] > secondLargest) {
        thirdLargest = secondLargest;
        secondLargest = arr[2];
    } else {
        thirdLargest = arr[2];
    }

    for (i = 3; i < 5; i++) {
        if (arr[i] > largest) {
            thirdLargest = secondLargest;
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest) {
            thirdLargest = secondLargest;
            secondLargest = arr[i];
        }
        else if (arr[i] > thirdLargest) {
            thirdLargest = arr[i];
        }
    }

    printf("Largest element = %d\n", largest);
    printf("Second largest element = %d\n", secondLargest);
    printf("Third largest element = %d\n", thirdLargest);

    return 0;
}