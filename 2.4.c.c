//write a program to calculate simple interest 
//taking principal ,rate of interest and number of years as input from user  
#include<stdio.h>
int main(){
    float rate , years , principal , simple_interest;
    printf("enter principal amount, rate of interest and number of years restpectively ");
    scanf("%f%f%f",&principal,&rate,&years);
    simple_interest=principal*rate*years/100;
    printf("simple interest is %f",simple_interest);
    return 0;
}





