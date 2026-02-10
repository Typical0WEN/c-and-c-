#include <iostream>
using namespace std;
/*Write a program that prints a block of stars with the same width and height as defined in the variable e.g widthHeight=5*/

int main() {
	int widthHeight = 5;
	int i, j;
	for(i=0; i<widthHeight; i++){
		cout<<"\n";
		for(j=0; j<widthHeight; j++){
			cout<<"*";
		}
		cout<<"*";
	}
	
	return 0;
}
