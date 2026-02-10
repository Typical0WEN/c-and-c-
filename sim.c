#include <stdio.h>
//sim
int main(){
	int amount, choice;
	while(1){
		printf("\nSelect Network(input their serial number):\n1. MTN\n2. GLO\n3. Airtel\n4. Etisalat\n5. Exit Program\n\nSelection: ");
	scanf("%d", &choice);
	
	if(choice > 5){
		printf("Invalid Selection");
	} else{
			if(choice == 5 ){
		printf("Exiting Program. Have a nice Day");
	} else{
		printf("Enter amount 100 or 200 or 500: ");
	scanf("%d", &amount);
	}
	}
	
	switch(choice){
		case 1:
		    if(amount == 100 || amount == 200 || amount == 500){
			   printf("MTN card of %d has been dispensed\n", amount);
			   return 0;
	     	} else {
	     		printf("Invalid amount for MTN\n");
	     		break;
			 }
		case 2:
			if(amount == 100 || amount == 200 || amount == 500){
			   printf("GLO card of %d has been dispensed\n", amount);
			   return 0;
	        } else{
	        	printf("Invalid amount for GLO\n");
	        	break;
			}
		case 3:
			if(amount == 100 || amount == 200 || amount == 500){
			   printf("Airtel card of %d has been dispensed\n", amount);
			   return 0;
	        } else{
	        	printf("Invalid amount for Airtel\n");
	        	break;
	        }
	    case 4:
	    	if(amount == 100 || amount == 200 || amount == 500){
			   printf("Etisalat card of %d has been dispensed\n", amount);
			   return 0;
	        } else{
	        	printf("Invalid amount for Etisalat\n");
	        	break;
	        }
	    case 5:
	    	return 0;
	    default:
	    	printf("\n");
	    }
   }
	return 0;
}
