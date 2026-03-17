// average of three numbers
#include <stdio.h>
int main() {
    float a, b, c, average;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    average = (a + b + c) / 3;
    printf("The average is: %.2f\n", average);
    return 0;
}