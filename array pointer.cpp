#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	const int Size=50;
	int Score[Size];
	int*ptr=Score;
	cout<<"Input the scores of 50 students"<< endl;
	for(int i= 0; i<Size; ++i){
		cout<<"Student " <<(i+1)<< ": ";
		cin>>*(ptr + i);
	}
	 cout<<"\nstudent scores: "<< endl;
	 for(int i=0; i<Size; ++i){
	 	cout<<"Student " <<(i+1)<< ": "<<*(ptr + 1)<< endl;
	 }
		
		return 0;
}
