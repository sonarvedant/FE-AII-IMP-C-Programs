//write a program to accept a month number and dissplay the month name 
//(use 2d char array)
#include<stdio.h>
#include<string.h>
int main(){
char a[12][10]={"jan","feb","mar","apr","may","june","july","agust","sept","oct","nov","dec"};
int m;
printf("enter month number: \n");
scanf("%d",&m);
printf("month is %s",a[m-1]);
    return 0;
}