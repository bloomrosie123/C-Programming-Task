#include <stdio.h>
int main(){
    int arr[100],n,i,l,s,found=0;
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
    if(n<2){
        printf("Not enough elements.\n");
        return 0;
    }
    p=arr;
    l=*p;
    for(i=1;i<n;i++){
        if(*(p+i)>l){
            s=l;
            l=*(p+i);
            found=1;
        }
        else if(*(p+i)<l&&(!found||*(p+i)>s)){
            s=*(p+i);
            found=1;
        }
    }
    if(found)
        printf("Second largest element: %d\n",s);
    else
        printf("No distinct second largest element.\n");
    return 0;
}
