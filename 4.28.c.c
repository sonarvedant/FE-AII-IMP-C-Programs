// count vowel using switch case
#include <stdio.h>
int main() {
    char a[100];
    int i, length = 0, vowels = 0; 
    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin); 

    while (a[length] != '\0') {
        length++;
    }
    for (i = 0; i < length; i++) {
        switch (a[i]) {
            case 'a':
            case 'A':
            case 'e':
            case 'E':
            case 'i':
            case 'I':
            case 'o':
            case 'O':
            case 'u':
            case 'U':
                vowels++;
                break;
        }
    }
    printf("No of vowels = %d\n", vowels);
    return 0;
}