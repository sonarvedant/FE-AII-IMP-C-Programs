//example 4 write a program to find factorial of number 
#include<stdio.h>
int main(){
    int n,fact=1;
  printf("enter the number :");
  scanf("%d",&n);
 for (int i=1;i<=n;i++){
    fact=fact*i;
  }
    printf("factorial of is %d",fact);
    return 0;
}