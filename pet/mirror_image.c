#include<stdio.h>
int main(){
    int size;
    printf("Enter the size:");
    scanf("%d",&size);
    int arr1[size];
    printf("Entetr array 1 element:");
    for(int i=0;i<size;i++){
    scanf("%d",&arr1[i]);
    }
    int arr2[size];
    printf("Enter array 2 element:");
    for(int i=0;i<size;i++){
        scanf("%d",&arr2[i]);
    }
    int j=0,flag=1;
    for(int i=0;i<size;i++){
        if(arr1[i]!=arr2[size -1 -i]){
            flag=0;
            break;
        }
    }
    if(flag==1){
        printf("YES mirror image\n");
    }else{
        printf("NO not morror image\n");
    }
    return 0;
}