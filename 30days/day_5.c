//Write a program that checks if a number is prime.

#include<stdio.h>

int main()
{
	int n,i,factor;
	printf("Number to check for prime? ");
	scanf("%d",&n);
	i=2,factor=1;
	while(i<=n)
	{
		if (n%i==0)
			factor++;
		i++;
	}
	
	if (factor==2)
		printf("Prime!");
	else
		printf("Not Prime!");
	
	return 0;
}
