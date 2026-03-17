// goto condition 
#include<stdio.h>
int main(){
int n, total=0;
again:
printf("enter number ");
scanf("%d",&n);
total=total+n;
if(total<100)
goto again;
printf("total =%d",total);
    return 0;
}