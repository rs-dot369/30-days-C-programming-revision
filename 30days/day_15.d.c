//Implement a function that performs binary search on a sorted array.
//there is one condition before we perform binary search, array must be sorted first, here ascending order.

#include<stdio.h>
void binary_search(int a[], int size, int key)
{
	int flag=0,i,j,mid;
	i=0,j=size-1;
	while(i<=j)
	{
		mid=(i+j)/2;
		if(a[mid]==key)
		{
			flag=1;
			break;
		}
		else if(a[mid]>key)
			j=mid-1;
		else
			i=mid+1;	
	}
	if(flag==1)
		printf("%d found at %d position.",key,mid+1);
	else
		printf("%d not found.",key);	
}
int main()
{
	int a[10]={1,2,3,4,5,6,7,8,9,10};
	int key,size=10;
	printf("To search in array? ");
	scanf("%d",&key);
	binary_search(a,size,key);
	return 0;
}
