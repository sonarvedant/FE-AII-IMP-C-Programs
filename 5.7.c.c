//write a program to add two numbers using function.        
#include<stdio.h>
int main(){
    int add(int a,int b);
    int n1,n2,sum;
    printf("Enter two numbers: ");
    scanf("%d %d",&n1,&n2);
    sum=add(n1,n2);
    printf("Sum=%d",sum);
    return 0;
}
//-----------------------------------------------------
int add(int a,int b){
    int c;
    c=a+b;
    return c;
}