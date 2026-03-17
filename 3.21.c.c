//to find sum and product of all the digits of a user entered number using the do while loop
#include<stdio.h>
int main(){
    int n,sum=0,digit,product=1;
    printf("enter number \n");
    scanf("%d",&n);
    
do{
    digit=n%10;
    sum=sum+digit;
    product= product*digit;
    n=n/10;;
}while(n!=0);
    printf("sum is %d and product is %d ",sum,product);
    return 0;
}
