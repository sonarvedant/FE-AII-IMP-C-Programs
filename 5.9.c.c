//write a code to add two numbers using void function
#include <stdio.h>
int main(){
    void add(int a, int b);
    int n1,n2;
    printf("Enter two numbers to add\n");
    scanf("%d %d",&n1,&n2);
    add(n1,n2);
    return 0;
}

void add(int a, int b){
    int c;
    c=a+b;
    printf("sum is %d",c);
    //nothing is return just c is printed this is major difference between void and int function
}