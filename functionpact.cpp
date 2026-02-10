#include <iostream>
#include<string>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void fnx(string name){
	cout<<"Yokoso Watashi no Soul Society "<<name<<endl;
}

int main() {
	string n;
	cout<<"Enter your name"<<endl;
	cin>>n;
//1. Function without a return type and without parameter
	fnx(n);
	fnx(n);
	fnx(n);
//fnx2(n);
//fnx2(n);

	return 0;
}
