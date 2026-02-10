#include <iostream>
#include <string>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int maxNo(int x,int y){
//	return x+y;
//  return x*y;
//  return x-y;
    int max;
	if(x>y){
		max=x;
	}  else{
		max=y;
	}
}


int main() {
	int a, b;
	cout<<"Enter the first number"<<endl;
	cin>>a;
	cout<<"Enter the 2nd number"<<endl;
	cin>>b;
	
//1. Function without a return type and without parameter
//2. Functions without return type, but with parameters
//3. Function with a return type and with parameter
	
	cout<<"The result is "<<maxNo(a, b)<<endl;
	
	return 0;
}
