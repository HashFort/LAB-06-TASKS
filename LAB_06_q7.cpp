/*Write a C program loop to calculate the power of a number. Your program should ask the user
to enter a base and a non-negative exponent. Then, without using the pow() function,
calculate the result of the base raised to the exponent and print it. For example, if the base
is your 2nd last digit of student ID and the exponent is last digit of your student ID.*/
#include<stdio.h>
int main()
{
	int b,e,t,r;
	printf("\n Enter base:");
	scanf("%d",&b);
	printf("\n Enter exponent:");
	scanf("%d",&e);
	if(e<=0)
	{
		return 0;
	}
	r=b;
	for(t=1;t<=e-1;t++)
	{
	
		r=r*b;
	
	}
	printf("\nThe answer is:%d",r);
	return 0;
}
	
