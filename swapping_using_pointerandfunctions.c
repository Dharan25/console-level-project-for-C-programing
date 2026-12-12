#include<stdio.h>
 
 void swap(int *x,int *y)

{
   int t= *x;
   *x = *y;
   *y = t;
}
   
   int main()
   {
       int a=5;
       int b=10;
       
       printf("Before swapping:%d %d \n",a,b);
       
       swap (&a,&b);
       
       printf("after swapping:%d %d \n",a,b);
       return 0;
   }
