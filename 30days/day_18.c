//Develop a program that uses structures to manage student records (name, age, grades).
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student{
	char name[25];
	unsigned char age;	//range is 0 to 255
	char grade;
};
typedef struct student student;
int main()
{
	student ss;
	printf("Student Name: ");
	fgets(ss.name,sizeof(ss.name),stdin);
	
	 // Remove newline character from fgets if present
    unsigned short int len = strlen(ss.name);
    if (len > 0 && ss.name[len - 1] == '\n') 
        ss.name[len - 1] = '\0';
	
	printf("Age: ");
	while((scanf("%hhu",&ss.age))!=1)
	{
		printf("\nPlease enter a valid age.\n");
		while(getchar()!='\n');	//clearing invalid input
		continue;	//restarting loop
	}
	
	printf("Grade: ");
	scanf(" %c",&ss.grade);
	
	printf("\nStudent Name: %s\n",ss.name);
	printf("Age: %hhu\n",ss.age);
	printf("Grade: %c\n",ss.grade);
	return 0;
}
