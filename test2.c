#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(){
	int i, j, n;
	
	printf("Enter the number of elements: ");
	scanf("%d", &n);
	
	double scores[n][2];
	
	printf("Enter the Students Scores\n");
	for(i=0; i<n; i++){
		for(j=0; j<2; j++){
			printf("Enter Student %d Score: ", i+1);
			scanf("%lf", &scores[i][j]);
		}
	}
	printf("Students\t\t Scores\n");
	for(i=0; i<n; i++){
		for(j=0; j<2; j++){
			printf("Student\t %d\t Score: %.2f\n", i+1, scores[i][j]);
		}
	}
	return 0;
}
