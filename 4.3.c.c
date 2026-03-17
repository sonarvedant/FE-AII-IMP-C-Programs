//write a program to accept n integer from user and display the count of even and odd numbers of these .
#include<stdio.h>
int main(){
  int n,i,a[100],even=0;
    printf("enter number of elemnts :" );
    scanf("%d",&n);
    for(i=0;i<=n-1;i++){
      printf("enter the value ");
     scanf("%d",&a[i]);
    }
    for(i=0;i<=n-1;i++){
        if(a[i]%2==0){
            even ++;
        }
    }
    printf("total even numbers are %d and odd numbers are %d\n",even,n-even);
    return 0;
}