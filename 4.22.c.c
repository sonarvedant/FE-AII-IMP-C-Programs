
//error

//write a program to accept two strings,comappre them and display if they are epaul or not . 
//if they are not equal display the one which is greator.
#include<stdio.h>
#include<string.h>
int main(){
char a[100],b[100];
printf("enter two strings: \n");
gets(a);
gets(b);
if(strcmp(a,b)==0)
printf("stings are equal");
else if(strcmp(a,b)>0)
printf("%s string is greator \n",a);
else
printf("%s string is greator \n",b);

    return 0;
}