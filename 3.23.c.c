//write a progra to check wheateher given number is palindrome or not
//eg 12421 is palindrome 
#include<stdio.h>
int main(){
    int n,copy,digit,reverse=0;
printf("enter num");
scanf("%d",&n);
copy=n;
while(n!=0){
digit=n%10;
n=n/10;
reverse=reverse*10+digit;
}
if(copy==reverse)printf("palindrome");
else printf("not palindrome");
    return 0;
}