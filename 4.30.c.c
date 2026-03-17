//write a program to check wheather the entered string is palindrome or not
//palindrome means word is same when read forward or backward
//eg. nitin , madam.
//without string.h header file
#include <stdio.h>
int main() {
    int len = 0, i;
    char a[100], rev[100];
    printf("Enter a string: ");
    scanf("%s", a);
    // 1. Calculate Length
    while (a[len] != '\0') {
        len++;
    }
    // 2. Logic to Reverse the String
    //Loop must run up to 'i < len', not 'len - 1' to catch the last character
    for (i = 0; i < len; i++) {
        rev[len - i - 1] = a[i]; 
    }


    rev[len] = '\0'; 
    // 3. Compare Original vs Reversed
    //Loop should run strictly 'i < len'. Comparing up to <= len is unnecessary.
    for (i = 0; i < len; i++) {
        if (a[i] != rev[i])
            break;
    }
    //If the loop finished completely, 'i' will equal 'len'
    if (i == len)
        printf("String is a palindrome");
    else
        printf("String is not a palindrome");
    return 0;
}