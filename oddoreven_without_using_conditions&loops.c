#include<stdio.h>
 int main()
 {
     char *ans[]={"even","odd"};
     int n;
     printf("enter number:");
     scanf("%d",&n);
     printf("%s",ans[n & 1]);
     return 0;
 }
 
 