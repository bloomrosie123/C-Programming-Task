#include <stdio.h>
int main() { int a,b,c,sum,i,found=0;

 printf("Enter number 1: ");
             scanf("%d",&a);
 printf("Enter number 2: ");
             scanf("%d",&b);
 printf("Enter number 3: ");
             scanf("%d",&c);
             sum = a+b+c;
                 printf("The sum is %d \n", sum);
if (sum%2==0)
    printf("The sum is even \n");
else 
    printf("The sum is odd \n");
if (sum<=1)
    printf("Neither prime nor composite \n"); 
else {
   for (i=2;i<sum;i++) {
      if (sum%i==0) {
        printf("It is composite \n");
        found=1;
        break;
    }
}
if (found==0)
  printf("It is prime\n");
}
return 0;
}
