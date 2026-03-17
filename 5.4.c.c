//write a function to calculatae area of square,cirle and rectangle
#include<stdio.h>

float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float s1, float s2); 

int main(){
    float s1 = 5.0;
    float s2 = 10.0;
    float radius = 5.0;
    float side = 10.0;

    printf("Rectangle area is %f\n", rectangleArea(s1, s2));
    printf("Square area is %f\n", squareArea(side));
    printf("Circle area is %f\n", circleArea(radius));

    return 0;
}

float squareArea(float side){
    return side * side;
}

float circleArea(float radius){
    return 3.142 * radius * radius;
}

float rectangleArea(float s1, float s2){
    return s1 * s2;
}
