//write a program to find and display the sum of diagonal elementss of sqaure  matrix
#include <stdio.h>  
int main(){
int n, i, j, a[10][10], sum=0;
printf("ENTER number of rows(rows=column)");
scanf("%d",&n);
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter value");
        scanf("%d",&a[i][j]);
    }
}
printf("The matrix is:\n");
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        if(i==j)
        sum=sum+a[i][j];
    }
}
printf("The sum of diagonal elements is: %d",sum);
    return 0;
}