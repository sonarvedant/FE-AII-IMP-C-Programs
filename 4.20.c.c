//write a program to accept a string and display its lenght
#include<stdio.h>
#include <string.h>
int main(){
char a[100],x;
printf("enter a string \n");
gets(a);
x=strlen(a);
printf("string lenght is : %d\n",x);
    return 0;
}