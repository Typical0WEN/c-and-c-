#include <iostream>
#

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int i;
	vector<string>std_names;
//Method 1
//    vector<string> std_names={"Tayo","Bukky","Chris","Kelvin","Jones","Praise"};
//Method 2
    
    std_names.push_back("Tayo");
    std_names.push_back("Bukky");
    std_names.push_back("Chris");
    std_names.push_back("Kelvin");
    std_names.push_back("Jones");
    std_names.push_back("Praise");	
	for(i=0; i<std_names.size(); i++){
	   cout<<std_names[i]<<endl;
	}
	cout<<"The size of my vector is "<<std_names.size()<<endl;
	cout<<"The front element of my vector is "<<std_names.front()<<endl;
	cout<<"The last element of my vector is "<<std_names.back()<<endl;	
	
	return 0;
}
