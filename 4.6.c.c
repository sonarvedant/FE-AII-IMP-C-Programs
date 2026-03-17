/*write a program to find the largest of 'n' numbers taken from user, using user defined functions. 
the array is passed to the function. the largest number must be found i the function and returned to the main function*/
#include<stdio.h>
int main(){
int largest(int a[],int n);
int n,i,a[100],large;
printf("enter number of elemnts :" );
scanf("%d",&n);
for(i=0;i<=n-1;i++){
    printf("enter value");
    scanf("%d",&a[i]);
 }
large=largest(a,n);
printf("largest elemnet is %d",large);
return 0;
}
int largest (int a[],int n){
 int i,large;
 large=a[0];
 for(i=1;i<=n-1;i++){
    if(large<a[i])
    large=a[i];
 }
 return large;
}