//write a program to reverse a user entered string
#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
    printf("enter a string \n");
    gets(a);
    strrev(a);
    printf("reversed string is: %s",a);
    return 0;
}