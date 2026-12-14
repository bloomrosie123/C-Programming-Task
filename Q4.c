#include <stdio.h>
#include <string.h>
int main() { int i, n = 3, s=0;
char ep[30];
char cp[] = "hello";
for (i=0;i<n;i++){
printf("Enter password: ");
scanf("%29s",ep);
    if (strcmp(ep, cp) == 0){
        printf("Passwords match! Login Successful.\n");
        s=1;
    break;}
    else {
        printf("Passwords don't match. Try again, %d attempts left.\n",2-i);
    }
} 
if (s==0)
        printf("Access denied!\n");
return 0;
}
