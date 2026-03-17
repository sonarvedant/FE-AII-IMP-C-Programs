//to calculate salary of an employee given his basic pay .calculate salary of employee .
//let hra be 20% of basic pay and da be 150% of basic pay
#include <stdio.h>
int main(){
float basic,hra,da,gross;
printf("enter the basic pay of employee :\n");
scanf("%f",&basic);
hra=0.2*basic;
da=1.5*basic;
gross=basic+hra+da; 
printf("\nsalary details\n");
printf("basic pay : %.2f\n",basic);
printf("hra : %.2f\n",hra); 
printf("da : %.2f\n",da);
printf("gross salary : %.2f\n",gross);
return 0;
}
