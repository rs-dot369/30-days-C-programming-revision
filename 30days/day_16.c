//Write a program that opens a file and counts the number of words in it.
#include<stdio.h>
int main()
{
	FILE *fp;
	char buffer[255];
	int words=0;
	fp=fopen("day_16_files.txt","r");
	if (fp==NULL)
	{
		printf("Some error occurred, file can't be opened.'");
		return 0;
	}
	while(fscanf(fp,"%s",buffer)!=EOF)
	{
		words++;
	}	
	fclose(fp);
	printf("No. of words in file: %d",words);
	return 0;
}
