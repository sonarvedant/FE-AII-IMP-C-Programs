//example 9 write a program to calculate and display the sum of first n natural number  
#include <stdio.h>
int main() {
    int n, sum=0;
 printf("enter n");
 scanf("%d", &n); 
for(int i=0;i<=n;i++){
sum=sum+i;
}
printf("SUM IS %d\n",sum);
    return 0;
}
