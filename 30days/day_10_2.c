//Develop a program that display given number of terms in fibonacci series.
//0 1 1 2 3 5 8 ...
#include<stdio.h>
int main()
{
	int x,y,z,n,i;
	printf("How many terms you want from fibonacci series? ");
	scanf("%d",&n);
	i=1;
	x=0,y=1,z=0;
	while(i<=n)
	{
		printf("%d\t",z);
		x=y;
		y=z;
		z=x+y;
		i++;
	}
	
	return 0;
}
