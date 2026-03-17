//write a program to accept n integer from user and display them one in each line 
#include<stdio.h>
int main(){
int n,a[100];
printf("enter number of elemnts :" );
scanf("%d",&n);
for(int i=0;i<=n-1;i++){
  printf("enter the value ");
 scanf("%d",&a[i]);
}
printf("entered numbers are\n");
for(int i=0;i<=n-1;i++){
printf("%d\n",a[i]);
}
    return 0;
}




