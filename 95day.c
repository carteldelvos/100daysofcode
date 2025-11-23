#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};


struct Student getTopStudent(struct Student s[], int n) {
    int i, topIndex = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[topIndex].marks) {
            topIndex = i;
        }
    }

    return s[topIndex];   
}

int main() {
    struct Student students[3];
    struct Student top;
    int i;

    printf("Enter details of 3 students:\n");

    for (i = 0; i < 3; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);   // one‑word name

        printf("Enter roll: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks: ");
        scanf("%d", &students[i].marks);
    }

    top = getTopStudent(students, 3);

    printf("\nTop Student: %s | Roll: %d | Marks: %d\n",
           top.name, top.roll, top.marks);

    return 0;
}
