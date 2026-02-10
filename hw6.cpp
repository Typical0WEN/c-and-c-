#include <iostream>
using namespace std;
/*Using a loop, write a program that calculates 10 factorial(10!)*/

int main() {
	int factorial=1;
	int i;
	for(i=1; i<=10; i++){
		factorial*=i;
	} cout<<"10! = "<<factorial;
	
	return 0;
}
