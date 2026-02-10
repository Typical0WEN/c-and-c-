#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
double compute(double price, double taxRate){
	double actualPrice = price * (1+taxRate/100);
	return actualPrice;
}

int main() {
	double taxRate, actualPrice, price;
	
	printf("Enter the price of the product: ");
	scanf("%lf", &price);
	
	printf("Enter the taxrate in your country: ");
	scanf("%lf", &taxRate);
	
	actualPrice = compute(price, taxRate);
	printf("The actual price is: %.2f%", actualPrice);
	
	return 0;
}
