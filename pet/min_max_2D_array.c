#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter row and coloum");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    printf("Enter array element:");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int max=arr[0][1];
    int min=arr[0][1];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(max<arr[i][j])
            {
              max=arr[i][j];  
            }
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(min>arr[i][j])
            {
              min=arr[i][j];  
            }
        }
    }
    printf("maximum:%d\n",max);
    printf("minimum:%d",min);
    
   return 0; 

}