//write a program to accept a string 
//find its lenght without using the string header file.
//(here we can find lenght directly but strlen but we are not using that function)
#include<stdio.h>
int main(){
    char a[100];
    int len=0;
    printf("enter a string \n");
    gets(a);
    while(a[len]!='\0'){
        len ++;
        //here len is incremented until null char come means len not equal to '\0'
    }
        printf("lenght of string is %d characters",len);
    return 0;
}