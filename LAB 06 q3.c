/*Write a C program to find numbers divisible by both 2nd last and last digit of your student ID.
Your program should find and print the first 10 positive integers that are divisible by both 2nd 
last and last digit of your student ID.*/
#include <stdio.h>

int main()
 {
    int digit1;
    int digit2;

    printf("Enter the second-to-last digit of your student ID:");
    scanf("%d",&digit1);

    printf("Enter the last digit of your student ID:");
    scanf("%d",&digit2);

    int count=0;
    int number=1;

    if (digit1==0||digit2==0) 
	{
        printf("Digits cannot be zero for divisibility.\n");
    } else
	 {
        while(count<10)
		 {
            if(number% digit1==0&& number% digit2==0)
			 {
                printf("%d\n",number);
                count++;
            }
            number++;
        }
    }

    return 0;
}

