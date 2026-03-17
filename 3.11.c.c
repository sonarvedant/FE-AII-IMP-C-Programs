//example 11 write a program to calculate the value of following series = 1 + (1/2) + (1/3) + .... + (1/n)
#include <stdio.h>
int main(){
    int n, i;
    float sum = 0.0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){ 
          sum= sum + 1.0 / i;
    }
    printf("The sum of the series is: %f\n", sum);
    return 0;
}