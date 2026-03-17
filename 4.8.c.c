//write a program to find and display the reverse of an array using functions 
#include <stdio.h>

int reverse(int a[], int n);
int main() {
    int n, i, a[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &a[i]);
    }
    reverse(a, n);
    return 0;
}
int reverse(int a[], int n) {
    int i, rev[100];
    for (i=0;i<n;i++) {
        rev[n-i-1] = a[i];
    }
   printf("Reverse of the array:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", rev[i]);
    }
}
