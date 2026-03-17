//write a program to accept a string , copy it into another string and display this new string
#include<stdio.h>
#include<string.h>
int main(){
char a[100],b[100];
printf("enter a string\n");
gets(a);
strcpy(b,a);
//here all char of a are copied and pasted in b and we printing b 
printf("new string is : %s\n",b);
    return 0;
}