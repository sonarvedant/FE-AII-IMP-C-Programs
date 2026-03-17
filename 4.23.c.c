//write a program to accept two strings join them and display the result
#include<stdio.h>
#include<string.h>
int main(){
char a[100],b[100];
printf("enter two strings \n");
gets(a);
gets(b);
strcat(a,b);
printf("concatenated string is %s ",a);

    return 0;
}