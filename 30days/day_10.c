//Develop a program that implements the Fibonacci sequence up to a given term.
//0 1 1 2 3 5 8 ...
#include<stdio.h>
int main()
{
	int x,y,z,term;
	printf("Enter the term upto which you want fibonacci series: ");
	scanf("%d",&term);
	x=0,y=1;
	z=0;
	while(z<=term)
	{
		printf("%d\t",z);
		x=y;
		y=z;
		z=x+y;
	}
	return 0;
}

