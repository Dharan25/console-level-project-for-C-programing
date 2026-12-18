#include <stdio.h>
#include<string.h>
  struct student
  {
      long int reg_no;
      char name[50];
      char DOB[50];
      int age;
  };
  
  int main()
  {
      struct student s1;
      struct student s2;
      
      s1.reg_no=710725105015;
      strcpy(s1.name,"Dharanidharan");
      strcpy(s1.DOB,"25.01.2008");
      s1.age=19;
      
      s2.reg_no=710725105036;
      strcpy(s2.name,"Navaneethan");
      strcpy(s2.DOB,"04.09.2007");
      s2.age=19;
      printf("%ld\n %s\n %s\n %d\n\n %ld\n %s\n %s\n %d\n",s1.reg_no,s1.name,s1.DOB,s1.age,
      s2.reg_no,s2.name,s2.DOB,s1.age);
      
  }
  