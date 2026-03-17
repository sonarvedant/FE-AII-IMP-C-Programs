// show this type of output upto n
/*
* 
* *
* * *
* * * *
* * * * *
* * * * * *
* * * * * * *
* * * * * * * *
*/
#include<stdio.h>   
int main(){
 int i, n,j;
 printf("enter n ");
 scanf("%d",&n);
 for(i=1;i<=n;i++){

    for(j=1;j<=i;j++){
            printf("* ");
    }printf("\n");
 }
    return 0;
}