//Simple Interest
#include <stdio.h>
#include <stdlib.h>


int main() {
int t;
float si, p, r;
printf("Supply The Principle Amount: ");
scanf("%f", &p);
printf("Supply The Rate: ");
scanf("%f", &r);
printf("Supply the Time For The Loan: ");
scanf("%d", &t);
si=p*r*t/100;
printf("The simple interest on the loan is: %.2f", si);
	return 0;
}
