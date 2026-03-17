//write a program to accept a string 
//find number of vowels and consonants in it without string header file
#include<stdio.h>
int main(){
    char a[100];
    int i,len=0,vowels=0;
    printf("enter a string \n");
    gets(a);
while (a[len]!='\0'){
    len++;
}
//here len is just variable to write o means a[0],a[1],a[2]....until null char come
//now in for loop , len-1 is useed bcoz index start from 0 to len-1
//eg vedant has 6 =len , but index is 0 to 5 that is len-1
for(i=0;i<=len-1;i++){
    if(a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o'
 || a[i]=='u' || a[i]=='A' || a[i]=='E' || a[i]=='I' || a[i]=='O' || a[i]=='U')
        vowels++;
}
printf("len os string: %d\n",len);
printf("number of vowels: %d\n",vowels);
printf("number of consonants: %d\n",len-vowels);
    return 0;
}