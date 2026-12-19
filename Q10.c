#include <stdio.h>
int main(){
    int a[4][4],i,j;
    printf("Enter the elements of the 4x4 matrix:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("Enter element [%d][%d]: ",i,j);
            while(scanf("%d",&a[i][j])!=1){
                while(getchar()!='\n');
                printf("Invalid input. Enter element [%d][%d] again: ",i,j);
            }
        }
    }
    printf("\nOriginal matrix:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("\nMatrix after rotating 90 degrees clockwise:\n");
    for(i=0;i<4;i++){
        for(j=3;j>=0;j--){
            printf("%d\t",a[j][i]);
        }
        printf("\n");
    }
    return 0;
}
