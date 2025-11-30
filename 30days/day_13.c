//Create a program that sorts an array using bubble sort.
#include<stdio.h>
int main(){
	int a[10]={4,1,9,7,5,2,8,3,0,6};
	int i,j,temp;
	printf("Array before sorting,\n");
	for (i=0;i<10;i++)
		printf("%d\t",a[i]);
	//bubble sort
	for (i=0;i<10;i++)
		for (j=0;j<9-i;j++)
			if(a[j]>a[j+1])
			{
				temp=a[j+1];
				a[j+1]=a[j];
				a[j]=temp;
			}
	printf("\n\nArray after sorting,\n");
	for (i=0;i<10;i++)
		printf("%d\t",a[i]);
	return 0;
}
