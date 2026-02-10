#include <iostream>
using namespace std;
/*Write a program to print the 12 multiplication table in this format*/

int main() {
	int i;
	int num=12;
	for(i=1; i<=12; i++){
		cout<<i<<" x "<<num<<" = "<<i*num<<"\n";
	}
	return 0;
}
