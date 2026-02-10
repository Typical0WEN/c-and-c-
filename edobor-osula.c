#include <stdio.h>
#include <stdlib.h>

/* Edobor-Osula Gabriel Owen 24/2615*/

int main() 
{
	double a;
	double b;
	double c;
	int check;
	int triangleTypes;
	
	printf("Enter the lengths of the three sides of the triangle.\n");
	scanf("%lf", &a);
	scanf("%lf", &b);
	scanf("%lf", &c);
	
	if (a > b){
		check = a;
		a = b;
		b = check;
	}
	if (b > c){
		check = b;
		b = c;
		c = check;
	}
	if (a > c){
		check = a;
		a = c;
		c = check;
	}
	
	if (a + b <= c){
		triangleTypes = 0;
	} else if (a == b && b == c){
		triangleTypes = 1;
	} else if (a == b || b == c){
		triangleTypes = 2;
	} else {
		triangleTypes = 3;
	}
	switch(triangleTypes){
		case 0:
			printf("The sides doesnt form a valid triangle.\n");
			break;
			
		case 1:
			printf("The triangle is an equilateral triangle.\n");
			break;
			
		case 2:
			printf("The triangle is an isoceles triangle.\n");
			break;
			
		case 3:
			printf("The triangle is an scalene triangle.\n");
			break;
	}
	
	return 0;
}
