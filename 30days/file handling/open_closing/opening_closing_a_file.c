#include<stdio.h>
//file handling in c
int main()
{
	FILE *fp;
	char fileName[25]="file3.txt";
	//fp=fopen(fileName,"r");		//opening file in read mode and returns NULL if cannot be opened for any reason.
	fp=fopen(fileName,"a");			//append mode, if file don't exist it create the file.
	//fp=fopen(fileName,"w");		//opening file in write mode, if file doesn't exists it creates.
	if (fp==NULL)
	{
		printf("Some error occured, %s can't be opened.",fileName);
		return 0;
	}
	printf("%s opened successfully.",fileName);
	fclose(fp);		//closing opened file
	printf("%s closed successfully.",fileName);
	return 0;
}
