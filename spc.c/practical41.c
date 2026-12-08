#include <stdio.h>

int main() {
    int arr[5] = {12, 7, 25, 9, 16};
    int *ptr = arr;
    int largest = *ptr;

    for (int i = 1; i < 5; i++) {
        if (*(ptr + i) > largest) {
            largest = *(ptr + i);
        }
    }

    printf("Largest element = %d\n", largest);
    return 0;
}
