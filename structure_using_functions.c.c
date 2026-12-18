#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[30];
    float mark;
    
};
void displayStudent(struct Student s)
{
     printf("STUDENTS DETAILS \n");
    printf("ID:%d\n",s.id);
    printf("Name:%s\n",s.name);
    printf("Mark:%f\n",s.mark);
}
int main()
{
    struct Student s1={101,"Arun",89.5};
 displayStudent (s1);
    
    return 0;
}
    
   