#include<stdio.h>
 
 int main()
{
   int a=5;
   int *ptr=&a;
   int **ptr1=&ptr;
                
    printf("%d\n",a);
    printf("%d\n",&a);
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    printf("%d\n",**ptr1);
    printf("%d\n",*ptr1);
    printf("%d\n",ptr1);
    printf("%d\n",&ptr1);
}