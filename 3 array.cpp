#include <iostream>
using namespace std;

/* Program to demonstrate 2 Dimensional Array */

int main() {
	int scores[3][3];
	int scores2[3][3];
	
	cout<<"Enter the values of yout Matrix\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<"["<<i<<"]["<<j<<"] =";
			cin>>scores[i][j];
		}
	}
		cout<<"Enter the values of yout Matrix\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<"["<<i<<"]["<<j<<"] =";
			cin>>scores2[i][j];
		}
	}
	cout<<"The content of your score1 is:\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<scores[i][j]<< " ";
		}
		cout<<endl;	
	}
	//printout score 2
	cout<<"The content of your score2 is:\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout<<scores2[i][j]<< " ";
		}
		cout<<endl;
	}
	return 0;
}
