//accept number and find remainder after dividing by 2
#include <stdio.h>
int main() {
    int num1,rem1;
    printf("Enter number: ");
    scanf("%d", &num1);
    rem1 = num1 % 2;
    printf("Remainder of %d divided by 2 is: %d\n", num1, rem1);
    return 0;
}