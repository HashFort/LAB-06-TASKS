/*Write a C program to predict population growth. Town A has a population of 10,000 and grows
by 250 people per year. Town B has a population of 8,000 and grows by 400 people per year.
Your program should determine after how many years Town B will surpass Town A in
population and print the final populations of both towns for that year.*/
#include <stdio.h>
int main()
 {
    int population1=10000;
    int growth1=250;
    int population2=8000;
    int growth2=400;
    
    int year=0;
    
    while (population1>=population2)
	 {
        year++;
        population1=population1+growth1;
        population2=population2+growth2;
    }
    
    printf("After %d years,Town B will surpass Town A in population.\n",year);
    printf("Town A's population:%d\n",population1);
    printf("Town B's population:%d\n",population2);
    
    return 0;
}

