//Implement a guessing game where the user has to guess a random number between 1 and 10.
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main()
{
	int n=0,lives=3,level=0;
	int user_guess;
	srand(time(NULL));
	printf("Number Guessing Game\n");
	printf("You've to guess correct number between 1 to 5 in 3 chances\n");
	printf("Every wrong guess and you lose one live\n\n");
	printf("Choose difficulty level\nIn Easy level, you've to guess between 1 to 5; in moderate level, it's 1 to 10 and in hard it's 1 to 100.\n");
	printf("0-Easy\n1-Moderate\n2-Hard\nChoose level: ");
	scanf("%d",&level);
	if (level==0)
		n=rand()%5+1;
	else if (level==1)
		n=rand()%10+1;
	else if (level==2)
		n=rand()%100+1;
	else
		printf("Now you have to choose in wider unknown range. I like where it's going.");
	while(lives>0)
	{
		printf("\nLives left: %d\n",lives);
		printf("Guess the number: ");
		scanf("%d",&user_guess);
		if (user_guess==n)
		{
			printf("You've won:)");
			break;
		}
		else if (user_guess>n)
			printf("Too high\n");
		else
			printf("Too low\n");					
		lives--;	
	}
	//printf("random: %d",n);
	return 0;
}
/*
int main()
{
	time_t currentTime;
  	time(&currentTime); // Get the current time

  	printf("Current time: %s", ctime(&currentTime));
	return 0;
}
*/
