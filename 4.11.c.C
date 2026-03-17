// Write a program to accept an m×n matrix and display it
#include <stdio.h>
int main(){
int m, n, i, j,a[10][10];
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
    return 0;
}