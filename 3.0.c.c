/*to accept a students marks in 5 subjects .
student is passing if he scores marks equal to and abobe 40 in each subject .
if student scores aggregate greater than 75% then he is has A grade  ,
if aggregate is between 60% to 75% then grade B ,
if aggregate is between 50% to 60% then grade C
and if aggregate is between 40% to 50% then grade D .
*/
#include <stdio.h>
int main(){
 int m1,m2,m3,m4,m5,agg;
 printf("enter the marks of 5 subject :\n");
 scanf("%d\n%d\n%d\n%d\n%d\n",&m1,&m2,&m3,&m4,&m5);
agg=(m1+m2+m3+m4+m5)/5;
    if(agg>=40){
    printf("student is pass\n");
         if (agg>75)
         {
            printf("grade A\n");
         }
         else if (agg>=60 && agg<=75)
         {
            printf("grade B\n");
         }
         else if (agg>=50 && agg<60)
         {
            printf("grade C\n");
         }
         else if (agg>=40 && agg<50)
         {
            printf("grade D\n");
         }
         }
    else{
        printf("student is fail\n");
    }
    return 0;
}