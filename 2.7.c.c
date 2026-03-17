//write program to acccept 3 number and find greatest of the three number
#include<stdio.h>
int main(){
 int a,b,c;
 printf("enter 3 num ");
    scanf("%d%d%d",&a,&b,&c);
    if (a>b && a>c) {
        printf("a is greatest \n");
    }
    else if (a<b && b>c){
        printf("b is greatest ");
    }
    else if (c>a && c>b){
        printf("c is greatest ");
    }
    return 0;
}