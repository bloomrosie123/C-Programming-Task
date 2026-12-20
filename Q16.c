#include <stdio.h>
#include <string.h>
void comp(char a[],int i){
    int c=0;
    char ch;
    if(a[i]=='\0')
        return;
    ch=a[i];
    while(a[i]==ch){
        c++;
        i++;
    }
    printf("%c%d",ch,c);
    comp(a,i);
}
int main(){
    char a[1000];
    int len,ch;
    printf("Enter a string: ");
    while(1){
        if(fgets(a,1000,stdin)==NULL){
            printf("No input entered.\n");
            return 1;
        }
        len=strlen(a);
        if(len>0&&a[len-1]=='\n'){
            a[len-1]='\0';
        }
        else{
            ch=getchar();
            if(ch!='\n'&&ch!=EOF){
                while(ch!='\n'&&ch!=EOF)
                    ch=getchar();
                printf("String is too long. Enter a shorter string: ");
                continue;
            }
        }
        if(a[0]!='\0')
            break;
        printf("String cannot be empty. Enter again: ");
    }
    printf("Compressed string: ");
    comp(a,0);
    printf("\n");
    return 0;
}
