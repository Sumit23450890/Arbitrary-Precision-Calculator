#include<stdio.h>
void remove_character(char *str,char ch){
    int j=0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]!= ch){
       str[j++]=str[i];
        }
    }
    str[j]='\0';
}
int main(){
    char str[100];
    printf("Enter a string:");
    scanf("%[^\n]",str);
    getchar();
    char ch;
    printf("Enter character:");
    scanf("%c",&ch);
    remove_character(str,ch);
    printf("After removing char %c is %s\n",ch,str);
    return 0;
}