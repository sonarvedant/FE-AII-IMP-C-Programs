//break statement 
#include<stdio.h>
int main(){
int n, total=0,i;
for(i=1;i<=10;i++){
    printf("enter number ");
    scanf("%d",&n);
    if(n>99)
    break;
    total=total+n;
}
printf("total =%d",total);
    return 0;
}