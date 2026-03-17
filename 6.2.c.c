//write a program to store and display the name, runs scored and wickets taken of player by using structure 
#include<stdio.h>
struct player{
    char name[20];
    int runs;
    int  wickets;
};
int main(){
struct player s1;
printf("enter the name, runs scored and wickets taken of player :\n");
gets(s1.name);
scanf("%d %d",&s1.runs,&s1.wickets);
printf("name: %s \n runs: %d \n wickets: %d \n",s1.name,s1.runs,s1.wickets);
    return 0;
}