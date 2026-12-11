#include <stdio.h>
void add();

void multi()
{	
	int a,b;
	printf("enter two number :");
	scanf("%d %d",&a,&b);
	printf("%d",a*b);
}

int main()
{
	multi();
	return 0;
}
