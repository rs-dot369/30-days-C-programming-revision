//Implement a simple text-based calculator (addition, subtraction, multiplication, division).
#include<stdio.h>

int main()
{
	int a,b;
	char ch;
	printf("first number: ");
	scanf("%d",&a);
	printf("second number: ");
	scanf("%d",&b);
	
	printf("Choose operator(+,-,*,/) ");
	// fflush(stdout);
	scanf(" %c",&ch); //adding space to consume any new line character
	switch(ch)
	{
		case '+':
			printf("%d+%d= %d",a,b,(a+b));
			break;
		case '-':
			printf("%d-%d= %d",a,b,(a-b));
			break;
		case '*':
			printf("%d*%d= %d",a,b,(a*b));
			break;
		case '/':
			if (b!=0)
				printf("%d/%d= %f",a,b,(float)a/b);
			else
				printf("Error: Division by zero is not allowed.");
			break;			
		default:
			printf("Invalid choice");
	}
	return 0;
}
