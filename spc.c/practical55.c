#include <stdio.h>

int main() {
    int studentAge = 18;
    float studentMarks = 85.5;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Age: %d\n", studentAge);
    printf("Marks: %.1f\n", studentMarks);
    printf("Grade: %c\n", grade);
    printf("Maximum marks: %d\n", MAX_MARKS);

    {
        int subjectNumber = 1;  // variable inside this block
        printf("Subject number: %d\n", subjectNumber);
    }

    return 0;
}
