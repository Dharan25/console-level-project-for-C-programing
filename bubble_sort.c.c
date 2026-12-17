#include <stdio.h>

int main()
{
   int arr[]={2,3,4,5,6,7,8,9,11};
   int len=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<len;i++)
   {
       for(int j=0;j<len-1;j++)
       {
           if(arr[j]>arr[j+1])
           {
               int temp=arr[j];
               arr[j]=arr[j+1];
               arr[j+1]=temp;
           }
       }
       
   }
  
   for(int i=0;i<len;i++)
   {
   printf("%d ",arr[i]);
   }
}
