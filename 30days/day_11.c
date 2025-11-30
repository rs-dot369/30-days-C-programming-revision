//Write a program that returns the GCD of two numbers using the Euclidean algorithm.
//dividend=divisor*quotient + remainder
//GCD = Greatest Common Divisor
//GCD(22,14) = 2
#include<stdio.h>
int main()
{
	int dividend, divisor,remainder=1;
	int a,b;
	//dividend=22,divisor=14;
	printf("Program to find GCD of two numbers.\n");
	printf("first number: ");
	scanf("%d",&a);
	printf("second number: ");
	scanf("%d",&b);
	if (a>b)
	{
		dividend=a;
		divisor=b;
	}
	else
	{
		dividend=b;
		divisor=a;
	}
		
	while(remainder!=0)
	{
		remainder=dividend%divisor;		
		dividend=divisor;
		if (remainder==0)
			break;	
			
		divisor=remainder;
		//printf("dividend=%d	divisor=%d	remainder=%d\n",dividend,divisor,remainder);
	}
	//22=14*1+8
	//14=8*1+6
	//8=6*1+2
	//6=2*3+0
	printf("GCD: %d",divisor);
	return 0;
}
