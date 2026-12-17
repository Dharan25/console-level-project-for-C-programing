#include <stdio.h>

int main()
{
   int arr[]={2,3,4,5,6,7,8,9,11};
   int len=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<len;i++)
   {
       int min=i;
       for(int j=i+1;j<len;j++)
       {
           if(arr[min]>arr[j])
           min=j;
       }
        int temp=arr[min];
       arr[min]=arr[i];
       arr[i]=temp;
   }
  
   for(int i=0;i<len;i++)
   {
   printf("%d ",arr[i]);
   }
}
