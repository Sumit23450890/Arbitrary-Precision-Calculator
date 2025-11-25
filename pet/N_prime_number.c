//WAP to print first n prime number
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    int num=2;
    printf("First %d prime number:",n);
    while(n>0){
        int flag=0;
        for(int i=2;i<num;i++){
            if(num%i==0){
                flag=1;
                break;
            }
        }
            if(flag==0){
                printf("%d ",num);
                n--;
            }
        
        
            num++;
        }
        
    
    return 0;
}