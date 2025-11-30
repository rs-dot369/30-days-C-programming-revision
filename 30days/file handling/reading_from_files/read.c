//reading from file
//returns EOF when reaches end of file
//fgetc(file pointer);	//reads a character
//fscanf(file pointer,"%s",buffer array);	//reads single word
//fgets(buffer,size,fp);	//reads a line //return NULL

//read given file 
#include<stdio.h>
#include<conio.h>
int main()
{
	FILE *fp;
	char buffer[255];
	char fileName[]="keystrokes.txt";
	char ch;
	fp=fopen(fileName,"r");
	if(fp==NULL)
	{
		printf("some error occured, %s cannot be opened.",fileName);
		return 1;
	}
	
	while(fgets(buffer,sizeof(buffer),fp)!=NULL)
	{
		printf("%s",buffer);
	}
	fclose(fp);
	getch();
	return 0;
}
