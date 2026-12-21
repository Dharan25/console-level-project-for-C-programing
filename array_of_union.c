#include <stdio.h>

union Employee {
    int id;
    float salary;
};

int main(void) {
    union Employee e[3];

    printf("EMPLOYEE DETAILS\n");

    for (int i = 0; i < 3; i++) {
        printf("\nEmployee %d details\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &e[i].id);
        

        printf("Employee salary: ");
        scanf("%f", &e[i].salary);
        
    }

    printf("\nFinal stored union values\n");
    for (int i = 0; i < 3; i++) {
        printf("Employee %d salary: %.2f\n", i + 1, e[i].salary);
    }

    return 0;
}
