//write a program to find sum of two matrix
#include <stdio.h>  
int main(){
int n, i, j, a[10][10],b[10][10],c[10][10];
printf("ENTER number of rows(rows=column)");
scanf("%d",&n);
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter value");
        scanf("%d",&a[i][j]);
    }
}
printf("The first matrix is:\n");
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
//----------------------------------
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter value");
        scanf("%d",&b[i][j]);
    }
}
printf("The second matrix is:\n");
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("%d ",b[i][j]);
    }
    printf("\n");
}
//-----------------------------------

printf("The sum of two matrix is:\n");
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
       c[i][j]=a[i][j]+b[i][j];
         
    }
    printf("\n");
}
printf("The resultant matrix is:\n");
for(i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        printf("%d ",c[i][j]);
    }
    printf("\n");
}

    return 0;
}