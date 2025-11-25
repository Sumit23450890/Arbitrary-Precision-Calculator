#include<stdio.h>
//#include<string.h>
int str_len(char *str)
{
int len=0,i=0;
while(str[i]!='\0'){
    len++;
    i++;
}
return len;
}
void reverse_string(char *str,int len)
{
    for(int i=0;i<len/2;i++){
            char temp=str[i];
            str[i]=str[len-i-1];
            str[len-i-1]=temp;
        }
    }

int main(){
    char str[100];
    printf("Enter the string:");
    scanf("%[^\n]",str);
    int len=str_len(str);
    reverse_string(str,len);
    printf(" reverse string is :%s",str);
    return 0;
}