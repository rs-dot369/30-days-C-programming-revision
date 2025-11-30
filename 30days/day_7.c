//Write a program to reverse an array of integers.
#include<stdio.h>
#define MAX_SIZE 10
int i;
//input array
void inputArray(int a[])
{
	printf("Enter 10 integers in array:");
	for (i=0;i<10;i++)
		scanf("%d",&a[i]);
}

//output array
void outputArray(int a[])
{
	printf("Array: ");
	for (i=0;i<10;i++)
		printf("%d\t",a[i]);
}

//reverse array
void reverseArray(int a[])
{
	int j=MAX_SIZE-1;
	int temp;
	for (i=0;i<=j;i++,j--)
	{
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
	}	
	printf("\nReversed array: ");
	outputArray(a);	
}
//main
int main()
{
	int a[MAX_SIZE];
	inputArray(a);
	outputArray(a);	
	reverseArray(a);	
	return 0;
}
