#include<stdio.h>
#define FIND_PRODUCT(a,b)((a)*(b))
int main(){
    int num1,num2;
    printf("Enter two number:");
    scanf("%d%d",&num1,&num2);
   long long  result= FIND_PRODUCT(num1,num2);
   printf("product of two number id %lld\n",result);
   return 0;
}