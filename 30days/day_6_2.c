//Create a program that reads an array of integers and finds the largest number.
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

//main
int main()
{
	int a[MAX_SIZE];
	int max;
	
	inputArray(a);
	outputArray(a);	
		
	//finding largest/maximum number
	max=a[0];
	for (i=0;i<10;i++)
		if(a[i]>max)
			max=a[i];
	printf("\nMaximum: %d",max);
	return 0;
}
