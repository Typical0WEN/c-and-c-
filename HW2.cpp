#include <iostream>

/* A program to check eligiblity of admission into Software Engineering department*/

int main() {
	int jambScore;
	int levelCredit;
	
	std::cout<<"Enter Your Jamb Score: ";
	std::cin>>jambScore;
	
	std::cout<<"Enter the amount of o' level credit you got: ";
	std::cin>>levelCredit;
	
	if(jambScore>=215 && levelCredit>= 5){
		std::cout<<"CONGRATULATIONS, You are Eligible for an admission";
	}
	else {
		std::cout<<"UNFORTUNATELY, You not Eligible for an admission";
	}
	
	return 0;
}
