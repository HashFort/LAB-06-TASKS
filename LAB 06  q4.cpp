/*Write a C program to calculate the factorial of a number. Your program should ask the user to
enter the sum of your last two digits of your student ID as integer and then calculate and print
its factorial. (Note: Factorial of 0 is 1).*/
#include <stdio.h>
int main() 
{
    int input;
    int fact=1;
    
    printf("Enter the sum of the last two digits of your student ID:");
    scanf("%d",&input);
    
    if (input<0) 
	{
        printf("Factorial is not defined for negative numbers.\n");
    } else
	 {
        for(int i= 1;i<= input;i++)
		 {
            fact=fact*i;
        }
        printf("The factorial of %d is %d\n",input,fact);
    }
    
    return 0;
}

