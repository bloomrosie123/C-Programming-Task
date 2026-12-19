#include <stdio.h>
int main(){ 
int units,bill;

printf("Enter units consumed: ");
while(scanf("%d",&units)!=1||units<0){
    while(getchar()!='\n');
    printf("Invalid input. Enter units consumed: ");
}

if(units<=100)
    bill=units*5;
else if(units<=300)
    bill=500+(units-100)*8;
else
    bill=500+1600+(units-300)*10;

printf("Electricity bill: Rs. %d\n",bill);

return 0;
}
