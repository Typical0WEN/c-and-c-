#include <stdio.h>
#include <stdlib.h>

int main(){
	int i;
	for(i=50; i<500; i++){
		if(i%5!=0){
			continue;
		}
		printf("%d\n", i);
	}
	return 0;
}
