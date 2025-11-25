#include<stdio.h>
//#include<string.h>
int main(){
char str[100];
scanf("%[^\n]",str);
  int count;
  int i=0;
  while(str[i]!='\0')
  {
    if(str[i]==' ' || str[i]=='\t')
    {
            count=0;
        
    }
    else{
            count++;
         }
       i++;
     }

    

printf("length of last word :%d\n",count);
  }
