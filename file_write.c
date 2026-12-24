#include <stdio.h>

int main(void)
{
 char line[100];
 FILE*fp = fopen("data.txt","w");
 if(fp == NULL)
 {
     perror("Error");
     return 1;
 }
 fprintf(fp,"dharan\n");
 fclose(fp);
}