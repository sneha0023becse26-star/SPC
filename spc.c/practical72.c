#include <stdio.h>
#include <string.h>

int main() {
    int choice;
    char first[100], second[100], result[200];

    do {
        printf("\n--- String Functions Menu ---\n");
        printf("1. strlen\n");
        printf("2. strcat\n");
        printf("3. strcpy\n");
        printf("4. strcmp\n");
        printf("5. strrev\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter first string (one word): ");
            scanf("%99s", first);
        }

        switch (choice) {
            case 1:
                printf("Length = %lu\n", (unsigned long)strlen(first));
                break;

            case 2:
                printf("Enter second string (one word): ");
                scanf("%99s", second);
                strcpy(result, first);
                strcat(result, second);
                printf("Joined string = %s\n", result);
                break;

            case 3:
                strcpy(result, first);
                printf("Copied string = %s\n", result);
                break;

            case 4:
                printf("Enter second string (one word): ");
                scanf("%99s", second);
                if (strcmp(first, second) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are different.\n");
                break;

            case 5: {
                int i, length = (int)strlen(first);
                for (i = 0; i < length; i++)
                    result[i] = first[length - 1 - i];
                result[length] = '\0';
                printf("Reversed string = %s\n", result);
                break;
            }

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
