//switch case examples
//program to print user entered number in word 
//eg 4= four
#include<stdio.h>
int main(){
int n;
printf("enter a number ");
scanf("%d",&n);
switch(n){
 case 0:printf("zero");
 break;
case 1:printf("one");
 break;
case 2:printf("to");
 break;
 case 3:printf("ti");
 break;
 case 4:printf("for");
 break;
 case 5:printf("five");
 break;
 case 6:printf("six");
 break;
 case 7:printf("seven");
 break;
case 8:printf("ate");
 break;
case 9:printf("nine");
 break;
default:printf("invalid number");
}
return 0;
}