//write a program to store and display the name roll num and fees of student using structure 
#include<stdio.h>
//struct declare 
struct student{
char name[20];
int roll;
int fee;
};
void main(){
    //struct declaration for s1
    struct student s1;
    printf("enter detais of student 1 - name , roll no, fee respectivley \n");
    gets(s1.name);
    scanf("details are %d %d",&s1.roll,&s1.fee);
// or we use  gets(s1.name) is bcoz to accpect string having spaces
printf("name : %s \n roll no : %d \n fees : %d \n",s1.name,s1.roll,s1.fee);
    return ;
}