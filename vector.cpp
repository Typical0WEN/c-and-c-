#include <iostream>
#include<vector>
using namespace std;
/* Vector */

int main() {
	vector<int> age;
	int val, candidate, ind, search;
	cout<<"How many candidates wil you like to add?\n";
	cin>>candidate;
	//using for loop to iterate
	for(ind=0;ind<candidate;ind++){
		cout<<"Input candidate's age\n";
		cin>>val;
		age.push_back(val);
	}
	//searching for age in vactor
	cout<<"Search for age\n";
	cin>>search;
	for(ind=0;ind<age.size();ind++){
		if(age[ind]=search){
			cout<<"Age is at index"<<ind<<endl;
			break;
		}
	

	}
	if(ind==age.size()){
		cout<<"Age is not found\n";
	}
	
		return 0;
}
