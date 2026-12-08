#include <stdio.h>

struct Employee {
    int id;
    int hours[3];  // Array within the structure
};

int main() {
    struct Employee e[5];  // Array of structures
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter employee %d ID: ", i + 1);
        scanf("%d", &e[i].id);

        printf("Enter work hours for 3 days: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &e[i].hours[j]);
        }
    }

    printf("\nEmployee details:\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d, Hours: ", e[i].id);

        for (j = 0; j < 3; j++) {
            printf("%d ", e[i].hours[j]);
        }

        printf("\n");
    }

    return 0;
}

 
