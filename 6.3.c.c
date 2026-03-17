//nested structure
//syntax
/*struct name{
    data_type var name;
    struct{
    data type name;}
}
eg. struct circle {
    float radius;
    struct{
    float x,y;
    }center;
}    
//here center is name give to internal structuere just like radius  but after {}
*/
//write a program to store radius and center using a nested structure also display this info
#include<stdio.h>
struct circle {
    float radius;
    struct{
    float x,y;
    }center;
};
int main(){
struct circle c;
printf("enter radius , x coordinate, y coordinate of circle\n");
scanf("%f %f %f",&c.radius,&c.center.x,&c.center.y);
printf("---------- details ------------\n");
printf("radius is %f \ncenter coordinates are (%f,%f)",c.radius,c.center.x,c.center.y);
    return 0;
}