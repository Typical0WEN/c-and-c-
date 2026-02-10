#include <stdio.h>
//multiplication table
int main(){
	int i, j;
	for(i=0; i<=12; i++){
		for(j=0; j<=10; j++){
			printf("%d X %d : %d\n", i, j, i*j);
			printf("\n");
		}
	}
	
	return 0;
}
