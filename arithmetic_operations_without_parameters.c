#include <stdio.h>

void add()
{	
	int a,b;
	printf("enter two number :");
	scanf("%d %d",&a,&b);
	printf("%d\n",a+b);
}
void sub()
{	
	int a,b;
	printf("enter two number :");
	scanf("%d %d",&a,&b);
	printf("%d\n",a-b);
}
void multi()
{	
	int a,b;
	printf("enter two number :");
	scanf("%d %d",&a,&b);
	printf("%d\n",a*b);
}
void div()
{	
	int a,b;
	printf("enter two number :");
	scanf("%d %d",&a,&b);
	printf("%d\n",a/b);
}

int main()
{
    add();
    sub();
    multi();
	div();
	return 0;
}
