//write a program to to display sqaure,cube,fourth power ... nth power of x where x is am integer taken from user
#include <stdio.h>
#include <math.h>
 int main(){
    int x,n;
    printf("enter  the number :");
    scanf("%d",&x);
    printf("enter the n = upto which power you want ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d raise to %d is %f\n",x,i,pow(x,i));//take %f 
    }
    return 0;
 }