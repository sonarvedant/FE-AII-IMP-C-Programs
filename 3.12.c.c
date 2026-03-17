//example 12 write a program to calculate the value of the following series =  1 + (1/2!) + (1/3!) + .... + (1/n!)
#include <stdio.h>
 int main(){
        int n;
        float sum=0,fact=1;
        printf("Enter the value of n\n");
        scanf("%d",&n);
       for(int i=1;i<=n;i++){
        fact=fact*i;
        sum=sum+(1/fact);
        }
        printf("The sum of the series is %f\n",sum);
    return 0;
 }