#include <stdio.h>
int main(){
int arr[100],n,i,l,s,found=0;
int *p;
printf("Enter number of elements: ");
scanf("%d",&n);
printf("Enter array elements:\n");
    for(i=0;i<n;i++){
       scanf("%d",&arr[i]);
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
