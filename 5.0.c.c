/*
FUNCTIONS AND RECURSSIONS

function- block of code that performs particular task
take argument-->do work-->return result
which increases the reusability of code and it can be used multiple times

here printhello is function (like main )
SYNTAX 1
Function Prototype
void printhellO();

SYNTAX 2
Function Definition
void printhellO(){printf("hello")}

SYNTAX 3
Function Call
int main(){
printhellO();
return 0 ;
}


Types of function 
1] library function (inbuild)
2] user defined function (made by user)

**

functions can take value & give some value
1)parameter -value taken by function  
2)return value- value given by the funtion 


PASSING ARGUMENTS
void printhello();

void printable()int n;

int sum(int a, int b );



PROPERTIES
execution always starts from main
a function gets called directly or indirectly from main
there can be multiple functions in a program 


ARGUMENT VS PARAMETER
ARGUMENT- values that are passsed in function call - 
            -used to send value - actual parameter

PARAMETER- values in function declaration and defintion 
            - used to recieve value - formal parameters


function can only return one value at a time 
changes to parameter in function dont change the value in calling function

advantages of user defined function 
making code in modulaar form 
easy debugging
save time by writing repeaated tasks once and calling it multiple times
if particular logic is nit working as per expectations we need to debug only corresponding function not entire code


types/categories of function 
1]no argument no return value
2]argument no return value
3]no argument return value
4]function returning multiple values
5]nesting of function
6]recursive function

RECURSSIONS
when funtion calls itself
most ofthe times a problem is solved by loop or by recursion depend which method is easy for that case 
the function that calls itself is called as recursive function 
every recursive function has base case  i.e stopping condition to prevent infinite looping 

imp example 
#include<stdio.h>

int factorial(int n){
    if(n==0)
    return 0;
    else
    return n* factorial(n-1)
}
int main(){
    int number= 5;
    printf("factorial of %d is %d ",number,factorial(number));
    return 0;

}48


 

STRUCTURE
a user defined data type GATT groups related variables of different types
Array is a collection of same data type while structure or collection of different data type






*/