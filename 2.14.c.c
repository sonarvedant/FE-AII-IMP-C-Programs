//not imp
// by using type casting operator find integer part of float number
#include <stdio.h>
int main() {
    float num;
    int a;
    printf("Enter a float number: ");
    scanf("%f", &num);
    a = (int)num;
    printf("Integer part is %d\n", a);
    return 0;
}