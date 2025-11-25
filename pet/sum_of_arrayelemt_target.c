#include<stdio.h>
void sum(int *arr,int size,int target,int *index1,int *index2)
{
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]+arr[j]==target)
            {
                *index1=i;
                *index2=j;
                return;
                break;
            }
        }
    }
}
int main()
{
    int size;
    printf("enter the size:");
    scanf("%d",&size);
    int target;
    printf("Enter target:");
    scanf("%d",&target);
    int arr[size];
    printf("enter array elemnt:");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int index1,index2;
    sum(arr,size,target,&index1,&index2);
    printf("Inddicces of two number to get %d :%d ,S %d\n",target,index1,index2);
    return 0;
