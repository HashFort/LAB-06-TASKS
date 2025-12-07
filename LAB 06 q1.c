/*Write a C program to calculate compound interest. An initial investment of $1,000 is made
with a 5% annual interest rate, compounded annually. Your program should calculate and
print the total amount in the account at the end of each year for 10 years.*/
#include <stdio.h>
#include <math.h>
int main()
 {
    float prin=1000.0;
    float r=0.05;
   float amount;
   int y;

    for(y=1;y<=10;y++)
	 {
         amount=prin*pow(1 + r, y);
        printf("Year %d: %.2f\n",y,amount);
    }

    return 0;
}

