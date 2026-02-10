#include <iostream>

/* A program to check if u have a driving license or not*/

int main() {
	int age;
	char drivingLicense;
	std::cout<<"Please Enter Your Age: ";
	std::cin>>age;
	
	if(age<16){
		std::cout<<"\nYour too young for this mate\n";
		return 0;
	}
	else{
		std::cout<<"Do you have a driving license, Enter Y for 'Yes' and N for 'No'\n";
	    std::cin>>drivingLicense;
	}
	if (drivingLicense=='Y'||drivingLicense=='y'){
		std::cout<<"Yes you are allowed to Drive! ";
	}	
	else {
		std::cout<<"Sorry you aren't Eligible to Drive";
	}
	
	return 0;
}
    
	

