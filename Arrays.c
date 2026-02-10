#include <stdio.h>
#include <stdlib.h>

/* LES GO SUPER SAIYAN */

int main() {
	int i, n, sum=0, count=0;
	double mean;
// input the number of elements in the array
	printf("Enter the number of elements: ");
	scanf("%d", &n);
	
	double A[n]; // elements stored in array
// input the your datas here
	for(i=0; i<n; i++){ 
		printf("Enter data %d into the array: ", i+1);
		scanf("%lf", &A[i]);
	}
	printf("Datas in the array\n");
	for(i=0; i<n; i++){
		printf("Data %d output: %.2f\n", i+1, A[i]);
	}
	for(i=0; i<n; i++){
		if(i%2==0){
			sum+= A[i];
			count++;
		}
	}
	if(count>0){
		mean = (double)sum/count;
		prinf("Your mean is %.2f", mean);
	}
	return 0;
}
