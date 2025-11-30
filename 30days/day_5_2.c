//Implement a program that swaps two numbers using a temporary variable.
//using pointer

#include<stdio.h>
void swap(int *a,int *b)
{
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main()
{
	int a=10,b=20;
	printf("Before Swapping, a=%d	b=%d\n",a,b);
	swap(&a,&b);
	printf("After Swapping, a=%d	b=%d\n",a,b);
	return 0;
}
