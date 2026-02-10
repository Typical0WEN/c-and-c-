#include <iostream>
using namespace std;

/* Program to demonstrate pointers */

int main() {
	int numbers= 50;
	string names="Precious";
	double exchange_rate= 25.82;
	
//Declaring pointer variables
    int*pt_numbers;
    string*pt_names;
    double*pt_exchange_rates;
    
//Assigning values to pointer variables
    pt_numbers= &numbers;
    pt_names= &names;
    pt_exchange_rates= &exchange_rate;
    
//Printing out the values of pointers
	cout<<pt_numbers<<endl;
	cout<<pt_names<<endl;
	cout<<pt_exchange_rates<<endl;
	
//Deference pointers
	cout<<"\nDeferencing pointers\n";
	cout<<*pt_numbers<<endl;
	cout<<*pt_names<<endl;
	cout<<*pt_exchange_rates<<endl;
	
	return 0;
}
