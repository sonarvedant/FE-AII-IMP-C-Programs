// print the price by by adding 18% gst in real price
// changes to parameter in function dont change the value in calling function

#include<stdio.h>
void calculatePrice(float x);
int main(){
    float x = 100.0;
    calculatePrice(x);
    printf("value is :%f\n",x);
    return 0;
}

void calculatePrice(float x){
    x= x + (0.18*x);
    printf("final price is : %f\n",x);
}