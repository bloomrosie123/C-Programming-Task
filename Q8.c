#include <stdio.h>
int main(){
    int arr[100],n,i,temp;
    int *p;
    printf("Enter number of elements: ");
    while(scanf("%d",&n)!=1||n<1||n>100){
        while(getchar()!='\n');
        printf("Invalid input. Enter number of elements (1-100): ");
    }
    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        while(scanf("%d",&arr[i])!=1){
            while(getchar()!='\n');
            printf("Invalid input. Enter element again: ");
        }
    }
    p=arr;
    for(i=0;i<n-1;i+=2){
        temp=*(p+i);
        *(p+i)=*(p+i+1);
        *(p+i+1)=temp;
    }
    printf("Array after swapping adjacent elements:\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
