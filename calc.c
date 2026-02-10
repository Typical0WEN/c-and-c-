#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
void Calculator(){
	double num1, num2;
	char op;
	
	scanf("%lf", &num1);
	scanf(" %c", &op);
	scanf("%lf", &num2);
	
	if(op=='+'){
		printf("%lf", num1+num2);
	} else if(op=='/'){
		printf("%lf", num1/num2);
	} else if(op=='*'){
		printf("%lf", num1*num2);
	} else if(op=='-'){
		printf("%lf", num1-num2);
	} else{
		printf("Invalide Operator");
	}
}
int main() {
	int choice;
	while(1){
		printf("\nMenu\n");
		printf("1. Calculator\n");
		printf("2. Exit\n");
		scanf("%d", &choice);
	
	switch(choice){
		case 1:
			Calculator();
			break;
		case 2:
			printf("Exit\n");
			return 0;
		default:
			printf("Invalid choice, try again\n");
	}
}
	return 0;
}
