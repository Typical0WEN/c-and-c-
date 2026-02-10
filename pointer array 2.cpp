#include <iostream>
using namespace std;
/*pointer array */

int main() {
	//Pointer array
    cout<<"\n";
	int arr[5];
	int*pt_arr;
	pt_arr=arr;
	cout<<pt_arr<<endl;
	cout<<pt_arr[0]<<endl;
	cout<<pt_arr[1]<<endl;
	cout<<pt_arr[2]<<endl;
	cout<<pt_arr[3]<<endl;
	cout<<pt_arr[4]<<endl;
	
//Dereferencing Pointers
	pt_arr =&arr[0];
	cout<<*(pt_arr)<<endl;
	cout<<*(pt_arr+1)<<endl;
	cout<<*(pt_arr+2)<<endl;
	cout<<*(pt_arr+3)<<endl;
	cout<<*(pt_arr+4)<<endl;
		
	return 0;
}
