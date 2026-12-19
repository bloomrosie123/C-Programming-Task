#include <stdio.h>
int main(){
    int n,i,j;
    printf("Enter number of rows: ");
    while(scanf("%d",&n)!=1||n<1||n>100){
        while(getchar()!='\n');
        printf("Invalid input. Enter number of rows (1-100): ");
    }
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
