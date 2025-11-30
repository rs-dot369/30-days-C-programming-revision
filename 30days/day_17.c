//Create a program that simulates a simple bank account system (deposit, withdrawal).
#include<stdio.h>
#include<stdlib.h>

void clearInputBuffer() 
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main()
{
	float balance=0,deposit=0,withdraw=0;
	int ch=-1;
	
	while(ch!=0)
	{
		printf("---Operations---\n");
		printf("1: check balance\n");
		printf("2: deposit\n");
		printf("3: withdraw\n");
		printf("0: Exit\n");
		printf("What you want to do? ");
		if(scanf("%d",&ch)!=1)
		{
			printf("\nInvalid input. Please input a number(0-3).\n\n");
			while(getchar()!='\n');	//clearing invalid input
			continue;	//restarting loop
		}
		switch(ch)
		{
			case 1:
				printf("Current balance: Rs. %.2f\n\n",balance);
				break;
			case 2:
				printf("Amount to deposit: Rs. ");
				if (scanf("%f", &deposit) != 1) 
				{
                    printf("Invalid amount. Please enter a valid number.\n\n");
                    clearInputBuffer();
                } 
				else if (deposit >= 0) 
				{
                    balance += deposit;
                    printf("Deposited Rs. %.2f successfully.\n\n", deposit);
                } 
				else 
				{
                    printf("Negative amount is not allowed.\n\n");
                }
				break;
			case 3:
				printf("Amount to withdraw: Rs. ");
				if (scanf("%f", &withdraw) != 1) 
				{
                    printf("Invalid amount. Please enter a valid number.\n\n");
                    clearInputBuffer();
                } 
				else if(withdraw>=0 && withdraw<=balance)
				{
					balance-=withdraw;
					printf("successfully withdrawal of Rs. %.2f\n\n",withdraw);	
				}
				else
					printf("withdrawal amount must be positive and balance must be sufficient.\n\n");
				break;
			case 0:
				printf("Thank you!\n");
				return 0;
			default:
				printf("\nInvalid input. Please input a number(0-3).\n\n");
		}
	}
	return 0;
}

