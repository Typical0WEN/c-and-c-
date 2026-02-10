#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	vector<string>std_names;
	int std_num;
	string values;
	cout<<"How many students would you like to add "<<endl;
	cin>>std_num;
	for(int i=0; i<std_num; i++){
		cout<<"Enter student name"<<i<<endl;
		cin>>values;
		
		std_names.push_back(values);
	}
	cout<<"The names of students are "<<endl;
	for(int j=0; j<std_names.size(); j++){
		cout<<std_names[j]<<endl;
	}
//printing out the sorted names
	sort(std_names.begin(), std_names.end());
	cout<<"Sorted Student names are"<<endl;
	for(int k=0; k<std_names.size(); k++){
		cout<<std_names[k]<<endl;
	}
	
	return 0;
}
