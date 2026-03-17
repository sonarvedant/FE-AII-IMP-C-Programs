//write a program to find largest of 'n' numbers taken from user.
#include<stdio.h>
int main(){
 int n,i,a[100],lar;
 printf("enter number of elemnts :" );
 scanf("%d",&n);
    for(i=0;i<=n-1;i++){
        printf("enter the value ");
         scanf("%d",&a[i]);
    }
    lar=a[0];
    for(i=1;i<=n-1;i++){
        if(a[i]>lar){
            lar=a[i];
            //here lar is firstly eaual to first element 
            //then in loop all elements are compared with lar 
            //if any element is greater than lar then that element is assigned to lar
            //at last lar contains the largest element
            //if element is less than lar then nothing is done
        }
    }
    printf("largest number is %d\n",lar);
    return 0;
}