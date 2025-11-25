#include<stdio.h>
void intersection_of_array(int *arr1,int size1,int *arr2,int size2)
{
    int new_arr[size1+size2];
    int k=0;
    for(int i=0;i<size1;i++){
        int flag=0;
        for(int j=0;i<size2;j++){
               if(arr1[i]==arr2[j]){
                flag=1;
                break;
            }
        
        if(flag==1){
            new_arr[k++]=arr1[i];
        }
        }
    }
}
int main(){
    int size1,size2;
    printf("Enter size 1 of array 1:");
    scanf("%d",&size1);
    printf("Enter size 2 of array 2:");
    scanf("%d",&size2);
    int arr1[size1];
    int arr2[size2];
    for(int i=0;i<size1;i++){
        scanf("%d",&arr1[i]);
    }
    for(int i=0;i<size2;i++){
        scanf("%d",&arr2[i]);
    }
    int new_size=(size1+size2);
    intersection_of_array(arr1,size1,arr2,size2);
    for(int i=0;i<new_size;i++)
    {
        printf("%d",arr1[i]);
    }
    
}