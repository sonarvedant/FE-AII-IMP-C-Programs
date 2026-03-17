//write a program to calculate the area of the circle 
#include<stdio.h>
int main(){
 int area,r;
 printf("enter radius ");
    scanf("%d",&r);
    area=3.142*r*r;
    printf("area of circle is %d",area);
    return 0;
}