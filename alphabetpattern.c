/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
	int n=5;
	int m=5;
	char a='a';
	for(int i=1; i<=n; i++) {
		for(int j=1; j<=i; j++) {
			printf(" %c",a);
			a++;
		}
		printf("\n");
	}

}