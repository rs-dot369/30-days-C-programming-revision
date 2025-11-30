//Create a program to count the number of vowels in a given string.

#include<stdio.h>

int main()
{
	char string[10];
	int i,vol=0;
	printf("Enter string: ");
	gets(string);
	
	//printf("String: %s",string);
	i=0;
	while(string[i]!='\0')
	{
		if((string[i]>='a' && string[i]<='z') || (string[i]>='A' && string[i]<='Z'))
			if (string[i]=='a' || string[i]=='e' || string[i]=='i' || string[i]=='o' || string[i]=='u' || string[i]=='A' || string[i]=='E' || string[i]=='I' || string[i]=='O' || string[i]=='U')
				vol++;		
		i++;
	}
	printf("No. of Vowels: %d\n",vol);
	return 0;
}
