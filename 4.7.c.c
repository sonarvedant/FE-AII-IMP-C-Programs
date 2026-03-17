// write a program to find smallest of n numbers taken from user using functions 
#include<stdio.h>
int main(){
int smallest(int a[],int n);
int n,i,a[100],small;
printf("enter number of elemnts :" );
scanf("%d",&n);
for(i=0;i<=n-1;i++){
    printf("enter value");
    scanf("%d",&a[i]);
 }
small=smallest(a,n);
printf("smallest elemnet is %d",small);
return 0;
}
int smallest (int a[],int n){
 int i,small;
 small=a[0];
 for(i=1;i<=n-1;i++){
    if(a[i]<small)
    small=a[i];
 }
 return small;
}