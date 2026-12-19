#include <stdio.h>
int fib(int n){
    if(n==0)
        return 0;
    if(n==1)
        return 1;
    return fib(n-1)+fib(n-2);
}
int main(){
    int n,i;
    printf("Enter number of terms: ");
    while(scanf("%d",&n)!=1||n<1||n>40){
        while(getchar()!='\n');
        printf("Invalid input. Enter number of terms (1-40): ");
    }
    printf("Fibonacci series:\n");
    for(i=0;i<n;i++){
        printf("%d ",fib(i));
    }
    return 0;
}
