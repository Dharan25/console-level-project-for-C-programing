/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int a[9]={2,3,4,55,6,7,8,9,11};
   int target=5;
   for(int i=0;i<sizeof(a)/sizeof(a[0]);i++)
   {
     if(a[i]==target)
     {
         printf("%d \n",a[i]);
         printf("found");
         return 0;
     }
   }
    printf("not found");
}