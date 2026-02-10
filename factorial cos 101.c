#include <stdio.h>
#include <stdlib.h>

/* formula for factorial*/

long factorial(int n){
	long result;
	int i;
	if(n<0){
	printf("Invalid number, you cannot calculate factorial of number less than 0");
	return -1; }else{
	for(i=1; i<n; i++){
	result*= i;
	return result;
}
}
}
	int main(){
	int n;
	
	printf("Enter a New number: ");
	scanf("%d", &n);
	printf("the factorial of the %d: %1d", n, factorial(n));
	
	return 0;
}
