#include <stdio.h>

struct Student {
    int id;
    union {
        struct {
            int marks;
            char grade;
        } details;
    } result;
};

int main(void) {
    struct Student s[3];

    printf("Enter student details\n");
    for (int i = 0; i < 3; i++) {
        printf("\nEnter student %d details\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        printf("Marks: ");
        scanf("%d", &s[i].result.details.marks);
        printf("Grade: ");
        scanf(" %c", &s[i].result.details.grade);
    }

    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d details\n", i + 1);
        printf("ID: %d\n", s[i].id);
        printf("Marks: %d\n", s[i].result.details.marks);
        printf("Grade: %c\n", s[i].result.details.grade);
    }

    return 0;
}
