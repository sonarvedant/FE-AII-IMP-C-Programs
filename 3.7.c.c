//example 7 write a program to display odd numbers unto n 
//here we have to display odd numbers from 1 to n means if n=10 then we have to display 1,3,5,7,9
#include <stdio.h>
int main() {
    int n, i;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(i=1; i<=n; i+=2) {  
        printf("%d\n", i);
       
    }
    return 0;
}


