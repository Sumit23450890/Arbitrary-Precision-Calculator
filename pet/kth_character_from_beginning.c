//write a program for given a string and a number k print every kth character from the beginning
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string:");
    scanf("%[^\n]",str);
    int k;
    printf("Enter k value:");
    scanf("%d",&k);
    if(k==0){
        printf("Invalid value of k\n");
    } 
    int len=strlen(str);
    for(int i=k-1;i<len;i=i+k)
    {
        printf("%c",str[i]);
    }
    printf("\n");
    return 0;
}