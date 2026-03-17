//take i or e from user for indian and eng resp and print namaste for i and hello for e 
// here same type of function but function calling function case
#include<stdio.h>
void indian();
void english();

int main(){
    char ch;
    printf("enter i for indian and e for english \n");
    scanf("%c",&ch);
    indian();
    
    return 0;
}

void indian(){
    printf("namaste \n");
    english();
}
void english(){
    printf("hello\n");
}