#include <stdio.h>
int main(){
int arr[100],n,i,temp;
int *p;
printf("Enter number of elements: ");
scanf("%d",&n);
printf("Enter array elements:\n");
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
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
