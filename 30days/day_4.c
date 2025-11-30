//Implement a program that swaps two numbers using a temporary variable.

#include<stdio.h>

int main()
{
	int a,b,t;
	a=5,b=10;
	printf("Before Swapping, a=%d	b=%d\n",a,b);
	
	t=a;
	a=b;
	b=t;
	
	printf("After Swapping, a=%d	b=%d\n",a,b);
		
	return 0;
}
