#include<stdio.h>
void string_to_upper(char *str){
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]>='a'&& str[i]<='z')
        {
            str[i]=str[i]-32;
        }
        i++;
    }
}
int main(){
    char str[100];
    printf("Enter a string:");
    scanf("%[^\n]",str);
    string_to_upper(str);
    printf("upper case string is %s\n",str);
    return 0;
}