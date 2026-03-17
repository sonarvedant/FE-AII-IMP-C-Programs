//write a program to calculate and display the average of all elements of m × n matrix
#include <stdio.h>  
int main(){
int m, n, i, j,a[10][10],sum=0;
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
for(i=0;i<=m-1;i++){
    for(j=0;j<=n-1;j++){
        sum=sum+a[i][j];
    }
}
float avg=1.0*sum/(m*n);
printf("The average of all elements is: %f",avg);
return 0;
}