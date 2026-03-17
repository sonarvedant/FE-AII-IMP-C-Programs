//note that 6 and 7 are not same
//example 6 write the code to display first n odd numbers
//here we have to display first n odd numbers like 1,3,5,7,...upto n terms means if n=5 then we have to display 1,3,5,7,9
#include <stdio.h>
int main() {
    int n, i;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int num=1;
    for(i=1; i<=n; i++) {  
        printf("%d\n",num);
        num+=2;
    }
    return 0;
}