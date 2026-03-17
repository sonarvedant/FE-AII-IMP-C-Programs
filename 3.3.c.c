//example 3 write a program to display the first n natural number ,where the value of n is taken from user 
#include<stdio.h>
int main() {
    int n;
    printf("enter the number :");
    scanf("%d",&n);
    for (int i=0;i<=n; i++){
        printf("%d\n",i);
    } return 0;
}