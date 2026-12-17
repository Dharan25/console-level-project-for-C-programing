/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int a[9]={2,3,4,55,6,7,8,9,11};
   int target=88;
   int s=0;
   int e=sizeof(a)/sizeof(a[0])-1;
   while(s<=e)
   {
   int mid=(s+e)/2;
 
     if(a[mid]==target)
     {
         printf("found");
         return 0;
     }
     else if(target>a[mid])
     {
         s=s+1;
     }
     else
     {
         e=e-1;
     }
   }
   printf("not found");
   return 0 ;
}