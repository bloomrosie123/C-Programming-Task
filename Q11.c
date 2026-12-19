#include <stdio.h>
int main(){
    int a[100],n,i,j,temp,c;
    int l,r,mid, key,found=0;
    printf("Enter number of elements: ");
    while(scanf("%d",&n)!=1||n<1||n>100){
        while(getchar()!='\n');
        printf("Invalid input. Enter number of elements (1-100): ");
    }
    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        while(scanf("%d",&a[i])!=1){
            while(getchar()!='\n');
            printf("Invalid input. Enter element again: ");
        }
    }
    printf("\nChoose sorting method:\n");
    printf("1. Bubble sort\n");
    printf("2. Selection sort\n");
    printf("Enter your choice: ");
    while(scanf("%d",&c)!=1||c<1||c>2){
        while(getchar()!='\n');
        printf("Invalid choice. Enter 1 or 2: ");
    }
    switch(c){
        case 1:
            for(i=0;i<n-1;i++){
                for(j=0;j<n-i-1;j++){
                    if(a[j]>a[j+1]){
                        temp=a[j];
                        a[j]=a[j+1];
                        a[j+1]=temp;
                    }
                }
            }
            printf("\nArray sorted using Bubble Sort:\n");
            break;
        case 2:
            for(i=0;i<n-1;i++){
                for(j=i+1;j<n;j++){
                    if(a[j]<a[i]){
                        temp=a[i];
                        a[i]=a[j];
                        a[j]=temp;
                    }
                }
            }
            printf("\nArray sorted using Selection Sort:\n");
            break;
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    printf("\n\nEnter element to search: ");
    while(scanf("%d",&key)!=1){
        while(getchar()!='\n');
        printf("Invalid input. Enter element to search again: ");
    }
    l=0;
    r=n-1;
    while(l<=r){
        mid=(l+r)/2;
        if(a[mid]==key){
            printf("Element found at position %d.\n",mid+1);
            found=1;
            break;
        }
        else if(a[mid]<key){
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    if(found==0)
        printf("Element not found.\n");
    return 0;
}
