//writing into file
#include<stdio.h>
int main()
{
	
	FILE *fp;
	char fileName[25]="file1.txt";
	fp=fopen(fileName,"w");		//if file don't exist, it will create and if exists it will open and overwrite everything in write mode
	if(fp==NULL)
	{
		printf("some error occured, %s can't be opened.",fileName);
		return 0;
	}
	/*
	//writing a character in file1.txt
	fputc('t',fp);
	fputc('h',fp);
	fputc('i',fp);
	fputc('s',fp);
	*/
	/*
	//writing using fprintf()
	fprintf(fp,"This is line1\n");
	fprintf(fp,"This is line2, a=%d",20);
	*/
	//writing using fputs()
	fputs("this is line\n",fp);
	fputs("this is line2",fp);
	printf("Successfully written.");
	fclose(fp);	
	return 0;
}
