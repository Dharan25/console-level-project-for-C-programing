#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[30];
    float mark;
    
};
int main()
{
    struct Student s1={
        101,"Arun",89.5
    };
    struct Student*ptr;
    ptr=&s1;
    printf("STUDENTS DETAILS \n");
    printf("Id:%d\n",ptr->id);
    printf("Name:%s\n",ptr->name);
    printf("Mark:%2f\n",ptr->mark);
    ptr->mark=95.0;
    printf("\n Updated Mark:%2f\n",s1.mark);
}
