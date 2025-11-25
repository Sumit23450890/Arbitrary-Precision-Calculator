#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter a string:");
    scanf("%s",str);
    int len=strlen(str);
    int arr[len];
    
    for(int i=0;i<len;i++){
        if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'||str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
        {
            arr[i]=1;
        }
        else{
            arr[i]=0;
        }
    }
    int left=0,right=len-1;
    while(left<right)
    {
        while(left<right&&arr[left]==0)
        
            left++;
        
        while(left<right&& arr[right]==0)
         right--;
        
        char temp=str[left];
        str[left]=str[right];
        str[right]=temp;
        left++;
        right--;
    }
    printf("after vowel reverse string is %s\n",str);
    return 0;
}