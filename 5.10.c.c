//write a program to find tbe average of three numbers using a funnction,
#include <stdio.h>
int main(){
int average(int a,int b,int c);
int a,b,c,n1,n2,n3;
printf("enter three numbers");
scanf("%d%d%d",&n1,&n2,&n3);
 average(n1,n2,n3);
return 0;
}
int average(int a,int b,int c){
    float x;
    x=(a+b+c)/3.0;
printf("average is %f\n",x);
}