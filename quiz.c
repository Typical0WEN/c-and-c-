#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int arrays[6] = {1,2,3,4,5,6};
	int sum;
	int n;
	int i;
	double average;
	
	printf("Enter the number of elements: ");
	scanf("%d", &n);
	
    for (i=0; i<n; i++){
    	printf("Enter the numbers in the arrays %d: ", i+1);
		scanf("%d", &arrays[i]);
		sum += arrays[i];
	}
	average = (double)sum/n;
	printf("sum: %d\n", sum);
	printf("Average: %.2f", average);
	
return 0;
}
