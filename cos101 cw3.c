//Area of a circle 
#include <stdio.h>
#include <stdlib.h>


int main(){
float pi, r, area;
#define pi 3.142;
prinf("Supply for pi: ");
scanf("%f", &pi);
printf("Supply the value for r: ");
scanf("%f", &r);
area=pi*r^2;
printf("the area of a circle is : %.2f", area);
      return 0;
}
