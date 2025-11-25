#include<stdio.h>
int main(){
    int range;
    printf("Enter range:");
    scanf("%d",&range);
    if(range>0){
    for(int i=1;i<=range;i++){
if(i%5==0&&i%3==0){
    printf("fizbuz ");
}
else if(i%3==0){
    printf("fiz ");
}
else if(i%5==0){
    printf("buz ");
}
else{
    printf("%d ",i);
}
    }
}
else{
    printf("Invalid!");
}
    return 0;

}