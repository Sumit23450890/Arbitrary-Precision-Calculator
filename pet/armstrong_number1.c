#include<stdio.h>
int main(){
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    int digit_count=0,orig=num,orig1=num;
    while(num>0){
        num=num/10;
        digit_count++;
    }
    printf("number of digit %d\n",digit_count);
    int sum=0;
    while(orig>0){

        int rem=orig%10;
        int mul=1;
        for(int i=0;i<digit_count;i++){
            mul=mul*rem;
        }
        sum=sum+mul;
        orig=orig/10;
    }
    if(orig1==sum){
     printf("armstrong number\n");
    }else{
        printf("not armstrong number\n");
    }
    return 0;
}
