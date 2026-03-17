//by using functions show this output
/*
1
12
123
1234
12345
123456
unto n given by user
*/

#include<stdio.h>
int main(){
    int n;
    void pattern(int n);
    printf("enter num of lines ");
    scanf("%d",&n);
    pattern(n);
    return 0;
}
void pattern(int n){
int i,j;
for(i=1;i<=n;i++){
for(j=1;j<=i;j++){
    printf("%d",j);
}
printf("\n");
}
}