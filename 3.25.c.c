//by using switch case - menu driven program to add/sub /multi/div/modulus based on user choice
#include<stdio.h>
int main(){
int n,m,x;
printf("enter two numbers ");
scanf("%d\n%d",&n,&m);
printf("type\n 1 for addition \n 2 for sub \n 3 for muliplication \n 4 for div \n 5 for modulus \n ");
scanf("%d",&x);

switch(x){
case 1:printf("add of %d and  %d = %d",m,n,m+n);
 break;
case 2:printf("sub of %d and  %d = %d",m,n,m-n);
 break;
 case 3:printf("mul of %d and  %d = %d",m,n,m/n);
 break;
 case 4:printf("div of %d and  %d = %d",m,n,m*n);
 break;
 case 5:printf("modulus of %d and %d = %d",m,n,m%n);
 break;
default:printf("give num form 1 to 5 ");
}
return 0;
}