#include <iostream>
using namespace std;

/* Program to demonstrate 2 Dimensional Array */

int main() {
	int Matrix[3][3] = {
	   {4, 8, 12},
	   {6, 10, 4},
	   {9, 12, 7}
	};
	int Matrix2[3][3]{
		{6, 0, 8},
		{4, 10, 6},
		{11, 10, 13}
	};
	int Matrix3[3][3];

	cout<<"The content of your Matrix1 is:\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<Matrix[i][j]<< " ";
		}	
		cout<<endl;
	}
	//printout  2
	cout<<"The content of your Matrix2 is:\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<Matrix2[i][j]<< " ";
		}
		cout<<endl;	
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			Matrix3[i][j] = Matrix[i][j]-Matrix2[i][j];
		}
	}
	cout<<"Subtraction of Matrix 2 from Matrix 1 AKA:(Matrix 3)\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<< Matrix3[i][j]<< " ";
		}
		cout<<endl;
	}
	
	return 0;
}
