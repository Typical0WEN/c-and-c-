#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	double num1, num2;
	char op;
	std::cout<<"Enter the first number: ";
	std::cin>>num1;
	
	std::cout<<"Enter an operator: ";
	std::cin>>op;
	
	std::cout<<"Enter the second number: ";
	std::cin>>num2;
	
	switch(op){
		case'+':
			std::cout<<"Result: "<<num1+num2;
			break;
			
		case'-':
			std::cout<<"Result: "<<num1-num2;
			break;
			
		case'*':
			std::cout<<"Result: "<<num1*num2;
			break;
			
		case'/':
			if(num2 != 0){
				std::cout<<"Result: "<<num1/num2;
			} else{
				std::cout<<"Math Error";
			} break;
			
		default: 
		    std::cout<<"Invalid operator";
		    break;
	}
	
	return 0;
}
