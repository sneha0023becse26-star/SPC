#include <stdio.h>
int main() {
    int L, R;
    scanf("%d %d", &L, &R);
    int found = 0;
    for (int n = L; n <= R; n++) {
        int num = n;
        while (num != 1 && num != 4) {
            int sum = 0;
            while (num > 0) {
                int digit = num % 10;
                sum += digit * digit;
                num /= 10;
            }
            num = sum;
        }
        if (num == 1) {
            printf("%d ", n);
            found = 1;
        }
    }
    if (found == 0) {
        printf("-1");
    }
