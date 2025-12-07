/*Write a C program to calculate the sum of the last 4 digits of your student ID. Your program
should ask the user to enter a positive integer and then calculate and print the sum of its
digits. For example, if the input is 2038, the output should be 13 (2+0+3+8).*/
#include <stdio.h>

int main()
 {
    int number;
    int sum =0;
    int count=0;

    printf("Enter a positive integer:");
    scanf("%d",&number);

    while(number>0&&count<4)
	 {
        sum=sum+(number% 10);
        number /= 10;
        count++;
    }
    
    printf("The sum of the last 4 digits is %d\n", sum);

    return 0;
}

