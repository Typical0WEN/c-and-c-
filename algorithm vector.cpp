#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/* */

int main(void) {
	vector<int> v={1, 2, 3, 4, 5};
	bool result;
	int num;
	cout<<"Input the number to search\n";
	cin>>num;
	result=binary_search(v.begin(), v.end(), num);
	
	if(result == true)
	cout<<"Element"<<num<<"exist in vector, "<<endl;
	else
	cout<<"Element"<<num<<"does not exist in the vector\n"<<endl;
	
	return 0;
}
