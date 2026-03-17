//write a program to find and display the largest of all elements of m × n matrix
#include <stdio.h>
int main(){
int m, n, i, j,a[10][10],large;
printf("Enter number of rows and columns: \n");
scanf("%d%d", &m, &n);
for(i=0;i<=m-1;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter value");
        scanf("%d",&a[i][j]);
    }
}
printf("The matrix is:\n");
for(i=0;i<=m-1;i++){
    for(j=0;j<=n-1;j++){
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
large=a[0][0];;
for(i=0;i<=m-1;i++){
    for(j=0;j<=n-1;j++){
        if(large<a[i][j]){
            large=a[i][j];
    }
}}
printf("The largest of all elements is: %d",large);
return 0;
}


