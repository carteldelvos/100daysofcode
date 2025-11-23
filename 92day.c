#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[5];
    int i;

    printf("Enter details of 5 students:\n");

    for (i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter name: ");
        // Read a word as name (no spaces)
        scanf("%49s", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n-------------------------------------------------\n");
    printf(" %-15s %-10s %-10s\n", "Name", "Roll", "Marks");
    printf("-------------------------------------------------\n");

    for (i = 0; i < 5; i++) {
        printf(" %-15s %-10d %-10.2f\n",
               students[i].name,
               students[i].roll,
               students[i].marks);
    }

    printf("-------------------------------------------------\n");

    return 0;
}
