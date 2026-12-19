#include <stdio.h>
int main() {
    int arr[100], n, i, j, k;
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
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                for(k=j;k<n-1;k++){
                    arr[k]=arr[k+1];
                }
                n--;
                j--;
            }
        }
    }
    printf("Array after removing duplicates:\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
