#include <stdio.h>
#include <string.h>

struct Address {
    int doorno;
    char city[30];
    int pincode;
};
struct Employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};
int main()
{
struct Employee e1={
     101,
     "dharani",
     45000,
     {25,"Erode",638052}
     };
     printf("EMPLOYEE DETAILS \n");
     printf("ID:%d\n",e1.id);
     printf("Name:%s\n",e1.name);
     printf("Salary:%2f\n",e1.salary);
     printf("\n ADDRESS DETAILS\n");
     printf("Door Number:%d\n",e1.address.doorno);
     printf("City:%s\n",e1.address.city);
     printf("Pincode:%d\n,e1.address.pincode");
     return 0;
}

    


