//Personal Details Program
#include <iostream>
#include <string>
using namespace std;

/* Cos 102 Assignment */

//Function to accept student details
void bioData(string firstName, string surName, string email, int age){
	cout<<"\nYour Personal Details are:"<<"\n";
	cout<<"Your Surname is "<<surName<<"\n";
	cout<<"Your Firstname is "<<firstName<<"\n";
	cout<<"Your Email is "<<email<<"\n";
	cout<<"You are "<<age<<" years old";
}

//main Fucntion
int main() {
	string firstName, surName, email;
	int age;
	cout<<"Enter your surname: ";
	cin>>surName;
	
	cout<<"Enter your first name: ";
	cin>>firstName;
	
	cout<<"Enter your email address: ";
	cin>>email;
	
	cout<<"Enter your age: ";
	cin>>age;
	
	bioData(firstName, surName, email, age);
	return 0;
}
