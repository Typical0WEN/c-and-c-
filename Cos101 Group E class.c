//The program to compute sum and average of three numbers
#include <stdio.h>
#include <stdlib.h>


int main() {
    float num1, num2, num3, sum, average;
    printf("Enter Three Numbers: ");
    printf("Supply The First Number: ");
    scanf("%f", &num1);
    printf("Enter The Second Number: ");
    scanf("%f", &num2);
    printf("Supply The Third Number: ");
    scanf("%f", &num3);
    sum = num1 + num2 + num3;
    average = sum/3;
    printf("\nThe Sum Of The Three Numbers is: %f", sum);
    printf("\nThe Average Of The Three Numbers is: %.2f" );
        return 0;
}