#include <stdio.h>
#include <stdlib.h>

/* Edobor-Osula Gabriel Owen 24/2615*/

// universityRegistration, visaApplication, simActivation,

// UNIVERSITY REGISTRATION

void universityRegistration(){
	char admissionLetter, paidFees, onlineRegistration, universityID;
	char hostel [20];
	
	printf("Did you get an admission letter?. (Y/N): ");
	scanf("%c", &admissionLetter);
	
	if(admissionLetter == 'Y' || admissionLetter == 'y'){
		printf("Have you paid your schoolfees?. (Y/N): ");
		scanf(" %c", &paidFees);
		
		if(paidFees == 'Y' || paidFees == 'y'){
			printf("Have you completed your online registration?. (Y/N): ");
			scanf(" %c", &onlineRegistration);
			
			if(onlineRegistration == 'Y'|| onlineRegistration == 'y'){
				printf("Do you have your university ID verification card?. (Y/N): ");
				scanf(" %c", &universityID);
				
				if(universityID == 'Y' || universityID == 'y'){
					printf("You fully register, now please type in the hall u wanna allocate in.\n");
					scanf(" %s", &hostel);
					printf("You have been allocated to: %s hostel", hostel);	
				} else {
					printf("You need an university ID card inorder to get a hall.\n");
				}
			} else {
				printf("Complete your online registration First, then retry.\n");
			}
		} else {
			printf("Please complete your school First, then retry.\n");
		}
	} else {
		printf("You must obtain an admission letter First.\n");
	}
}

// VISA APPLICATION

void visaApplication(){
	char bornNigerian, genuinePurpose, married;
	printf("Are you born as a Nigerian?. (Y/N): ");
	scanf(" %c", &bornNigerian);
	
	if(bornNigerian == 'Y' || bornNigerian == 'y'){
		printf("Do you really have a genuine purpose for travelling?(Be Honest). (Y/N): ");
		scanf(" %c", &genuinePurpose);
		
		if(genuinePurpose == 'Y' || genuinePurpose == 'y' ){
			printf("Are you married. (Y/N): ");
			scanf(" %c", &married);
			
			if(married == 'Y' || married == 'y'){
				printf("VISA has been granted, have a safe travel.");
			} else {
				printf("VISA has been denied: You must be married to apply.\n");
			}
		}else {
			printf("VISA has been denied: You must really have a genuine reason to apply.\n");
		}
	}else {
		printf("You need to regularize your citizenship First, then retry.\n");
	}
}

// SIM ACTIVATION

void  simActivation(){
	char hasPhone, hasSim, registeredSim, hasCredit;
	
	printf("Do you have a phone?. (Y/N): ");
	scanf(" %c", &hasPhone);
	
	if(hasPhone == 'Y' || hasPhone == 'y'){
		printf("Do you have a SIM card?. (Y/N): ");
	    scanf(" %c", &hasSim);
	    
	    if(hasSim == 'Y' || hasSim == 'y'){
	    	printf("Have you registered your SIM?. (Y/N): ");
	    	scanf(" %c", &registeredSim);
	    	
	    	if(registeredSim == 'Y' || registeredSim == 'y'){
	    		printf("Have you bought and loaded a call credit card?. (Y/N): ");
	    		scanf(" %c", &hasCredit);
	    		
	    		if(hasCredit == 'Y' || hasCredit == 'y'){
	    			printf("Your SIM card is now active for calling, receiving and browsing.\n");
				} else {
					printf("You need to buy and load a call credit card First, then retry.\n");
				}
			} else {
				printf("You need to have your sim card registered First, then retry.\n");
			}
		} else {
			printf("You need a SIM Card First.\n");
		}
	} else {
		printf("You need a phone First.\n");
	}
}
// I combined the 3 assignments into one to make assessing easier.

int main() {
	int choice;
	
	while(1){
		printf("\nMENU:\n");
		printf("1. Univerisity Registration.\n");
		printf("2. VISA Application.\n");
		printf("3. SIM Card Activation.\n");
		printf("4. Exit.\n");
		printf("Enter your choice: ");
		scanf("%d", &choice);
		
		switch (choice){
			case 1:
				universityRegistration();
				break;
			case 2:
				visaApplication();
				break;
			case 3:
				simActivation();
				break;
			case 4:
				printf("Exiting Program. Have a Nice Day!\n");
				return 0;
			default:
				printf("Invalid choice, Please try again.\n");
		}
	}
		
	
	return 0;
}
