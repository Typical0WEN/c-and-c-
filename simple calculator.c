#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	  double num1, num2;
    char op;
    
    printf("Enter a number: ");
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
	return 0;
}
