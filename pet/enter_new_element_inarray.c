#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size:");
    scanf("%d",&size);
    int arr[100],i,j;
    printf("Enter array element:");
    for( i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int new_element;
    printf("Enter new element:");
    scanf("%d",&new_element);
    for( i=0;i<size;i++)
    {
        if(new_element<arr[i])
        break;
    }
    for(j=size;j>i;j--)
    {
        arr[j]=arr[j-1];
    }
    arr[i]=new_element;
    size++;
    printf(" Array after insertion: ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}