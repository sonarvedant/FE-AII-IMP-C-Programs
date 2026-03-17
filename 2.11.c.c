//write a program to swap two numbers 
#include <stdio.h>
int main() {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("before swapping: \n");
    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);
    /*We copy the value of a into temp.
  Because in the next step, we are going to overwrite a.
 If we don't save it now, the number 10 will be lost forever!
Current State: a is 10, b is 20, temp is 10.
suppose a=tea , b =cofee , temp= empty cup 
now we put tea in empty cup and then put cofee in tea cup 
*/
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: \n");
    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);
    return 0;
}