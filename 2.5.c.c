//take distance in kilometers and convert it into meter,feet,centimeter inches
#include<stdio.h>
int main(){
    float km,m,cm,feet,inch;
printf("enter dist in km ");
scanf("%f",&km);
printf("dist in km is %d",km);
m=km*1000;
cm=m*1000;
feet=cm/30;
inch=feet*12;

printf("dist in m is %f m\n",m);
printf("dist in cm is %f cm\n",cm);
printf("dist in feet is %f feet\n",feet);
printf("dist in inches is %f inch\n",inch);

    return 0;
}