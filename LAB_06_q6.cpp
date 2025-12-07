/*Write a C program to reverse the last 4 digits of your student ID. Your program should ask the
user to enter a positive integer and then reverse its digits and print the result. For example, if
the input is 2003, the output should be 3002.*/
#include <stdio.h>
int main() 
{
    int id;
    int lastfour,reverse=0,remain;
    int remainingdi;
    printf("Enter your studentID:");
    scanf("%ld",&id);
    if(id<0)  
	{
        printf("Error: Please enter a positive integer.\n");
        return 0;
    }
    lastfour=id% 10000;
    remainingdi=id /10000;
    while (lastfour!=0) 
	{
        remain= lastfour% 10;
        reverse=reverse*10+remain;
        lastfour/=10;
    }
    int result=remainingdi*10000+reverse;
    printf("The number with the last 4 digits reversed is: %ld\n",result);

    return 0;
}

