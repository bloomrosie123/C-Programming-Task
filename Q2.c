#include <stdio.h>
int main() { 
int seconds, hours, minutes, rem,ch;
printf("Enter time in seconds: ");
while(scanf("%d",&seconds)!=1||seconds<0){
    while(getchar()!='\n');
    printf("Invalid input. Enter time in seconds: ");
}
printf("Time in seconds: %d\n",seconds);
hours=seconds/3600;
rem=seconds%3600;
minutes=rem/60;
rem=rem%60;
printf("Time in hours: %d\n",hours);
printf("Time in minutes: %d\n",minutes);
printf("Remaining seconds: %d\n",rem);
return 0;
}
