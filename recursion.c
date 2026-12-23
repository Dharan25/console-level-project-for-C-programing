/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int fib(int n)
{
    if(n<=1)
    return 1;
    return n*fib(n-1);
}
int main()
{
    int num;
    scanf("%d",&num);
    printf("%d",fib(num));

    return 0;
}