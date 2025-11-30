//Write a program that checks if a string is a palindrome.
#include<stdio.h>
int len(char str[])
{
	int i=0;
	while(str[i]!='\0')
		i++;
	return i;
}
int main()
{
	char str[25];
	int i,j,flag=1;
	printf("String to check if palindrome or not? ");
	//scanf("%s",&str);
	gets(str);
	//printf("String: %d",len(str));
	i=0;
	j=len(str)-1;
	for(;i<=j;i++,j--)
		if(str[i]!=str[j])
			flag=0;
	if(flag==1)
		printf("%s is Palindrome",str);
	else if(flag==0)
		printf("%s is not Palindrome",str);
	
	return 0;
}
