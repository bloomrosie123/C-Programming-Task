#include <stdio.h>
#include <stdlib.h>
int main(){
    char str[100], temp;
    int i, j, len=0, v= 0, c=0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i=0;str[i]!='\0' && str[i]!='\n'; i++){
        len++;
    }
    str[len]='\0';
    for (i=0;i<len;i++){
        if (str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
            v++;
        }
        else if ((str[i]>='a'&& str[i]<='z')||(str[i]>='A'&& str[i]<='Z')){
            c++;
        }
    }
    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    for (i=len-1;i>0;i--){
        j=rand()%(i+1);
        temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("Scrambled string: %s\n", str);
    return 0;
}
