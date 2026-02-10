#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	char grade;
	printf("Welcome to Babcock Univeristy\n");
	printf("To help you understand babcock grading system, this program was written, put in your grade below:(A, B, C, D, F)\n");
	scanf(" %c", &grade);
	
	printf("Your grade is %c\n", grade);
	
	switch(grade){
		case 'A':
			printf("Your grade is >= 80:(80-100)./n");
			break;
		
		case 'B':
			printf("Your grade is >= 70:(70-79).\n");
			break;
			
		case 'C':
			printf("Your grade is >= 60:(60-69).\n");
			break;
			
		case 'D':
			printf("Your grade is >= 50:(50-59).\n");
			break;
			
		case 'F':
			printf("Your grade is <= 49:(0-49). Unfortuntely you have failed.\n");
			break;
			
		default:
			printf("Invalid Grade.\nPls Enter from the range A, B, C, D, F.\n");
			break;
	}
	return 0;
}
