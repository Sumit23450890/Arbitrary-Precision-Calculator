#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string:");
    scanf("%[^\n]",str);
    int i=0,j=0;
    int len=strlen(str);
    int flag=1;
    for(int i=0;i<len;i++)
    {
      if(str[i]!=str[len-1-i])
      {
      flag=0;
      break;
      }
    }
    if(flag==1){
        printf("String is palindrom\n");
    }else{
        printf("string is not palindrom\n");
    }
    return 0;
}