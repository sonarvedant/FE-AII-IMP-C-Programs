//no imp


//write a program to evaluate the value of the following series and display the result
#include<stdio.h>
int main(){
 int n,i,a[100],sum1=0,sum2=0,sum;
    printf("enter number of elemnts :" );
    scanf("%d",&n);
    for(i=0;i<=n-1;i++){
        printf("enter the value ");
         scanf("%d",&a[i]);
    }
    for(i=0;i<=n-1;i++){
        sum1 = sum1 + a[i]*a[i];
        sum2 = sum2 + a[i];}
        sum = sum1 + (sum2*sum2);
    printf("the value of series is %d\n",sum);
    return 0;
}
