//nai smajla hoa

// find transpose of matrix by using functions
#include <stdio.h>  
int main(){
int m,n, i, j, a[10][10],b[10][10];
void transpose(int a[10][10],int m,int n);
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
transpose(a,m,n);
    return 0;
}
 void transpose(int a[10][10],int m,int n){
int b[10][10],i,j;
for (i=0;i<=n-1;i++){
    for(j=0;j<=n-1;j++){
        b[j][i]=a[i][j];
        //----------------------------
    }
}
printf("transpose is \n");
for (i=0;i<=n-1;i++){
    for(j=0;j<n-1;j++){
       printf("%d",b[i][j]);
 }
printf("\n");
}
 }