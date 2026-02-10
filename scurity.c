#include <stdio.h>
#include <stdlib.h>
// setting password
#define password  1234
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	// declaring the variables
	int input, attempts = 0;
	// setting a while loop
	while(attempts < 3){
		printf("Enter Password: ");
		scanf("%d", &input);
	// checking if password inputed is correct
	if(input==password){
		printf("Access granted.\n");
		break;
	} else {
		printf("Incorrect Password, try again\n");
		attempts++;
	}// when attempts reaches 3,terminate program
	if(attempts == 3){
		printf("Maximum attempts reached, ACCESS DENIED\n");
	}
   }
	return 0;
}
