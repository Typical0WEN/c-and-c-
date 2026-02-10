#include <stdio.h>
#include <stdlib.h>

/*Flowchart Code*/

int main() {
	double score;
	int gradeType;
	char grade;
	
	printf("Enter your score:\n ");
	scanf("%lf", &score);
	
	if (score >= 80){
	; gradeType = 0;
	} else if (score >= 61){
		gradeType = 1;
	} else if (score >= 49){
		gradeType = 2;
	} else if (score >= 44){
		gradeType = 3;
	} else if (score >= 39){
		gradeType = 4;
	} else if (score < 40){
		gradeType = 5;
	}
	
	switch(gradeType){
		case 0:
			printf("A\n");
			break;

		case 1:
			printf("B\n");
			break;
			
		case 2:
			printf("C\n");
			break;
			
		case 3:
			printf("D\n");
			break;
			
		case 4:
			printf("E\n");
			break;
			
		case 5:
			printf("F\n");
			break;
	}
	
	return 0;
} 
