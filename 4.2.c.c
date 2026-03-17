//write a program to accept n integers from user into array and display the average of these numbers
#include<stdio.h>
int main(){
int n,a[100],sum=0;
float avg;
printf("enter the number of elements ");
scanf("%d",&n);
for(int i=0;i<=n-1;i++){
printf("enter the value");
scanf("%d",&a[i]);
} 
for(int i=0;i<=n-1;i++){
    sum=sum+a[i];
}
printf("sum of numbers is %d\n",sum);
avg=sum/n;
printf("average is %f\n",avg);

return 0;
}