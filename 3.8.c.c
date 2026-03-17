//example 8 write a program to display even numbers unto n
#include <stdio.h>
int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    for(int i=0;i<=n;i+=2){
        printf("%d \n",i);
// here we can use if condition but take i++ that time ,in the loop anf if is written as if(i%2==0){printf("%d \n",i);}
    }
    return 0;
}