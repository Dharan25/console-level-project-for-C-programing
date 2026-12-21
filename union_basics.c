#include<stdio.h>

union student
{
    int rollno;
    float marks;
    char grade;
};

int main()
{
    union student s;
    s.rollno=17;
    printf("Rollno:%d\n",s.rollno);
    s.marks=99.5;
    printf("Marks:%.1f\n",s.marks);
    s.grade='O';
    printf("Grade:%c\n",s.grade);
    return 0;
}