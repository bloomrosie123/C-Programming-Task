#include <stdio.h>
int main(){
    int a,b,c,s,i,f=0;

    printf("Enter number 1: ");
    while(scanf("%d",&a)!=1){
        while(getchar()!='\n');
        printf("Invalid input. Enter number 1: ");
    }

    printf("Enter number 2: ");
    while(scanf("%d",&b)!=1){
        while(getchar()!='\n');
        printf("Invalid input. Enter number 2: ");
    }

    printf("Enter number 3: ");
    while(scanf("%d",&c)!=1){
        while(getchar()!='\n');
        printf("Invalid input. Enter number 3: ");
    }

    s=a+b+c;
    printf("The sum is %d\n",s);

    if(s%2==0)
        printf("The sum is even\n");
    else
        printf("The sum is odd\n");

    if(s<=1)
        printf("Neither prime nor composite\n");
    else{
        for(i=2;i<=s/i;i++){
            if(s%i==0){
                printf("It is composite\n");
                f=1;
                break;
            }
        }
        if(f==0)
            printf("It is prime\n");
    }

    return 0;
}
