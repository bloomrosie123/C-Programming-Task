#include <stdio.h>
int main(){
    FILE *fp;
    char name[200];
    int ch,characters=0,words=0,lines=0;
    int inword=0,last=0,hasdata=0;
    printf("Enter file name: ");
    scanf("%199s",name);
    fp=fopen(name,"r");
    while(fp==NULL){
        printf("File not found. Enter file name again: ");
        scanf("%199s",name);
        fp=fopen(name,"r");
    }
    while((ch=fgetc(fp))!=EOF){
        characters++;
        hasdata=1;
        last=ch;
        if(ch=='\n')
            lines++;
        if(ch==' '||ch=='\n'||ch=='\t'||ch=='\r'){
            inword=0;
        }
        else if(inword==0){
            words++;
            inword=1;
        }
    }
    if(hasdata==1 && last!='\n')
        lines++;
    printf("\nNumber of characters: %d\n",characters);
    printf("Number of words: %d\n",words);
    printf("Number of lines: %d\n",lines);
    fclose(fp);
    return 0;
}
