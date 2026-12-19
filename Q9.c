#include <stdio.h>
int main(){
    int a[4][4],i,j,sum=0,d1=0,d2=0;
    printf("Enter the elements of the 4x4 matrix:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("Enter element [%d][%d]: ",i,j);
            while(scanf("%d",&a[i][j])!=1){
                while(getchar()!='\n');
                printf("Invalid input. Enter element [%d][%d] again: ",i,j);
            }
            sum=sum+a[i][j];
            if(i==j)
                d1=d1+a[i][j];
            if(i+j==3)
                d2=d2+a[i][j];
        }
    }
    printf("\nThe matrix is:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("\nSum of all elements: %d\n",sum);
    printf("Sum of primary diagonal: %d\n",d1);
    printf("Sum of secondary diagonal: %d\n",d2);
    return 0;
}
