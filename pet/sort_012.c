#include<stdio.h>
int main(){
    int size;
    printf("Enter the size:");
    scanf("%d",&size);
    int arr[size];
    printf("enter array element:");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int low=0,mid=0,high=size-1;
    int temp;
    while(low<=high)
    {
        if(arr[mid]==0)
        {
            temp=arr[low];
            arr[low]=arr[mid];
            arr[mid]=temp;
            low++;
            mid++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else{
           int temp=arr[mid];
           arr[mid]=arr[high];
           arr[high]=temp;
           high--;
        }
    }
    printf("sorted array:");
    for(int i=0;i<size;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}