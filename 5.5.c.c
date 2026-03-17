// use library function to calculate the ssqare of a given number by user
//here we will use math.h library
//for power we will use - pow(number,2)->number sqaure 

#include<stdio.h>   
#include<math.h>
int main(){
    float x;
    printf("enter the number ");
    scanf("%f",&x);
    printf("%f",pow(x,2));
    return 0;
}