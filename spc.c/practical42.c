#include <stdio.h>

int main() {
    int n, target, found = 0;
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (*(ptr + i) == target) {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Element not found\n");

    return 0;
}
