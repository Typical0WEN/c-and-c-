#include <iostream>
#include <string>
using namespace std;
//18, bvn, 6months
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int age, bvn, month;
	cout<<"This Program is to determin if ur elligible to borrow a loan\n Please pick 1(yes) or 0(no)\n";
	cout<<"Are you 18 years or above?: ";
	cin>>age;
	
	if(age==1){
		cout<<"Do u have BVN?: ";
		cin>>bvn;
		if(bvn==1){
			cout<<"Have u been using banking for 6 months: ";
			cin>>month;
			if(month==1){
				cout<<"Congrats your elligble to borrow loan, u broke ass";
			} else{
				cout<<"Almost there, just using banking for 6 months";
			} 
			} else{
				cout<<"Bro, go get ur BVN"; 
		}
	} else{
		cout<<"Minor get off age first pls";
	}
	return 0;
}

