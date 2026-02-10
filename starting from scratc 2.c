#include <stdio.h>
#include <stdlib.h>
/* != means not true and (!(6 < 4)) means the opposite, instead of false it will be true
double cube(double num){
//	double result = num * num * num;
//	return result;
    return num * num * num;
}

int max(int num1, int num2, int num3){
	int result;
	if(num1>=num2 && num1>=num3){
		result = num1;
	}
	else if(num2>=num1 && num2>=num3){
		result = num2;
	}
	else {
		result = num3;
	}
	
	 return result;
} */
struct Student{
	char name[69];
	char major[77];
	int age;
	double gpa;
};

int main() 
{
/*	
    double num1;
    double num2;
    
    printf("Enter first number: ");
    scanf("%lf", &num1);
    printf("Enter second number: ");
    scanf("%lf", &num2);    
    printf("Answer: %f", num1 + num2);

    char color[20];
    char pluralNoun[20];
    char celebrityF[20];
    char celebrityL[20];
    
    printf("Enter a color: ");
    scanf("%s", color);
    printf("Enter a pluralNoun: ");
    scanf("%s", pluralNoun);
    printf("Enter a celebrity First Name: ");
    scanf("%s", celebrityF);
	printf("Enter the celebrity Last Name: ");
    scanf("%s", celebrityL);
	    
    printf("Roses are %s\n", color);
    printf("%s are blue\n", pluralNoun);
    printf("My heart is dead\n");
    printf("Cause I fucking hate %s %s\n", celebrityF, celebrityL);
 
    int luckyNumbers[] = {4, 8, 15, 16, 23, 42};
    luckyNumbers[3] = 777;
    printf("%d", luckyNumbers[3]);
 
    char phrase[20] = "Array";
    printf("%s", phrase[3]);
 
    printf("Anny\n");  
    sayWoah("Neuro", 10);
    sayWoah("Alex", 30);
    sayWoah("Camilla", 26);
    printf("Vedal"); 
    
    printf("Answer: %f", cube(3.0) );

    printf("Answer: %d", max(9, 9, 3) );

 //   if(3!=2 || 2>5)
	if(!(3>2)){
    	printf("True");
	}  else {
		printf("False");
	}  
*/
 /*   double num1, num2;
    char op;
    
 /*   printf("Enter a number: ");
    scanf("%lf" "%lf", &num1, &num2);
    printf("Answer: %f %f", num1, num2); */
 /*   printf("Enter a number: ");
    scanf("%lf", &num1);
    printf("Enter operator: ");
    scanf(" %c", &op);
    printf("Enter a number: ");
    scanf("%lf", &num2);
    
    if(op == '+'){
    	printf("%f", num1 + num2);
	} else if(op == '-'){
		printf("%f", num1 - num2);
	} else if(op == '*'){
		printf("%f", num1 * num2);
	} else if(op == '/'){
		printf("%f", num1 / num2);
	} else{
		printf("Invalid Operator");
	} 
	 
	 char grade = 'A';
	 
	 switch(grade){
	case 'A':
	 	printf("You did great");
	 	break;
	case 'B':
	 	printf("You did alright");
	 	break;
	case 'C':
	 	printf("Let my people go");
	 	break;
	case 'D':
	 	printf("You did poorly");
	 	break;
	case 'F':
	 	printf("You Failed");
	 	break;
	default:
		printf("Invalid Grade");
	 } */
	struct Student student1;
	student.age = 17;
	student.gpa = 4.69;
	strcpy( student1.name, "Jinwoo");
	strcpy( student1.major, "Accounting");
	  
	    
	return 0;
}
/*
void sayWoah (char name[], int age){
	printf("Say woah! %s\n You are %d\n", name, age);
} 
*/
