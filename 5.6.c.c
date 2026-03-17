#include<stdio.h>
int factorial(int n){
    if(n==0)
    return 0;
    else
    return n* factorial(n-1);
}
int main(){
    int number= 5;
    printf("factorial of %d is %d ",number,factorial(number));
    return 0;

}