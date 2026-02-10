#include <iostream>
using namespace std;
/*Write a c++ program using a loop to sum up together the numbers 1 through 15 and prints the result at the end of the loop*/

int main() {
	int sum=0;
	int i;
	for(i=0; i<=15; i++){
		sum+=i;
	} cout<<"The Sum from 1 to 15 is: "<<sum;
	
	return 0;
}
