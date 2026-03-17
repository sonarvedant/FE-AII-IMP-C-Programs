//write a program to find factorial of number using a function
#include <stdio.h>
int main(){
    int fact(int a);
    int x,y;
    printf("Enter a number to find factorial: ");
    scanf("%d",&x);
    y=fact(x);
    printf("Factorial of %d is %d",x,y);
    return 0;
}
int fact(int a){
    int i,b=1;
    for(i=1;i<=a;i++){
        b=b*i;
    }
    return b;
}