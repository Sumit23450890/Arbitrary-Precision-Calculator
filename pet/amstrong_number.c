   //WAP to print number is amstrong or not
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int dig=0;
    int orig=num;
    int orig1=num;
    while(num>0){
        num=num/10;
        dig++;
    }
    printf("no of digits :%d\n",dig);
    int sum=0;
    while(orig>0){
        int rem=orig%10;
        int mul=1;
        for(int i=1;i<=dig;i++){
            mul=mul*rem;
        }
        sum=sum+mul;
        orig=orig/10;
    }
    if(orig1==sum){
        printf("Armstrong number\n");
    }else{
        printf("not\n");
    }
}