//take i or e from user for indian and eng resp and print namaste for i and hello for e
#include<stdio.h>
//Function prototype
void indian();
void english();


int main(){
    char ch;
    printf("enter i for indian and e for english \n");
    scanf("%c",&ch);
    //funtion call
    if(ch == 'i'){
        indian();
    }
    else if (ch == 'e'){
        english();
    }
    else{
        printf("invalid");
    }
    return 0;
}


//function definition
void indian(){
    printf("namaste\n");
}
void english(){
    printf("hello\n");
}