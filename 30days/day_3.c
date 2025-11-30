//Develop a program that calculates and prints the factorial of a number.
#include<stdio.h>
int main()
{
	int n;
	long int fact=1;
	printf("Number to calculate factorial? ");
	scanf("%d",&n);
	
	while(n>=1)
	{
		fact=fact*n;
		n=n-1;
	}
	printf("Factorial: %ld",fact);
	return 0;
}
