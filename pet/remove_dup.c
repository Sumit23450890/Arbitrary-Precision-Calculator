#include<stdio.h>
void remove_dup(int *arr,int size,int *new_size){
    int k=0;
    for(int i=0;i<size;i++){
        int flag=0;
        for(int j=0;j<i;j++){

            if(arr[i]==arr[j]){
                flag=1;
                break;
            }
        }
        if(flag==0){
            arr[k++]=arr[i];
        }
    }
    *new_size=k;
}
int main(){
    int size;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    int new_size=0;
    remove_dup(arr,size,&new_size);
    for(int i=0;i<new_size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}