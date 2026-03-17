// take lenght and breadth from user and calculate area and perimeter
#include<stdio.h>
int main(){
 int area,peri,l,b;
 printf("enter lenght and breadth ");
    scanf("%d%d",&l,&b);
    area=l*b;
    peri=2*(l+b);
    printf("area of rectangle is %d\n",area);
    printf("perimeter of rectanglr is %d",peri);
    return 0;
}
