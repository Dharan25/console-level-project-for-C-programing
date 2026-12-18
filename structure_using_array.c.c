#include <stdio.h>
#include <string.h>

struct student {
    int id;
    char name[50];
    float mark;
};

int main() {
    struct student s[3] = {
        {101, "guru", 77.5},
        {102, "siva", 97.5},
        {103, "moorthi", 55.8}
    };

    printf("%d %s %.1f\n", s[0].id, s[0].name, s[0].mark);
    printf("%d %s %.1f\n", s[1].id, s[1].name, s[1].mark);
    printf("%d %s %.1f\n", s[2].id, s[2].name, s[2].mark);

    return 0;
}


