#include <stdio.h>

int main() {
    char name[50];
    int age;
    float subject1, subject2, subject3;

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &subject1, &subject2, &subject3);

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1 marks: %.2f\n", subject1);
    printf("Subject 2 marks: %.2f\n", subject2);
    printf("Subject 3 marks: %.2f\n", subject3);

    return 0;
}
