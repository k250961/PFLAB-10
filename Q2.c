#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    float totalMarks;
} Student;

int main() {
    Student s[2];
    float sum = 0;

    for (int i = 0; i < 2; i++) {
        printf("Enter name, age, and total marks of student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].age, &s[i].totalMarks);
        sum += s[i].totalMarks;
    }

    printf("\nStudent Information:\n");
    for (int i = 0; i < 2; i++) {
        printf("Name: %s, Age: %d, Total Marks: %.2f\n", s[i].name, s[i].age, s[i].totalMarks);
    }

    printf("Average Marks: %.2f\n", sum / 2);

    return 0;
}

