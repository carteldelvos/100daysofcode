#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[3];
    int i, topperIndex = 0;

    printf("Enter details of 3 students:\n");

    for (i = 0; i < 3; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);   // reads a single-word name

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }

    // Find index of student with highest marks
    for (i = 1; i < 3; i++) {
        if (students[i].marks > students[topperIndex].marks) {
            topperIndex = i;
        }
    }

    printf("\nTopper: %s (Roll: %d, Marks: %.2f)\n",
           students[topperIndex].name,
           students[topperIndex].roll,
           students[topperIndex].marks);

    return 0;
}
