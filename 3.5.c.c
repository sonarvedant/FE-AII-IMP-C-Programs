//example 5 write a program to display the multiplication table of user entered number
#include <stdio.h>
int main() {
    int n, i;
    printf("Enter a number : ");
    scanf("%d", &n);
    
    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n*i);
    }
    
    return 0;
}