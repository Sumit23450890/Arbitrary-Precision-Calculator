#include<stdio.h>
int main()
{
    int year,month;
    printf("Enter year:");
    scanf("%d",&year);
    printf("Enter month number (1-12): ");
    scanf(" %d", &month);
    
    switch(month)
        {
            case 1:
                  printf("month %d-january:31 days in\n",month);
                  break;
            case 2:
                 if((year%400==0)||(year%4==0&&year%100!=0)){
                    printf("month %d-february:29days (leap year)\n",month);
                 }
                 else{
                    printf("month %d-february:28days \n",month);
                 }
                 break;
             case 3:
                  printf("month %d-march:31 days \n",month);
                  break;
             case 4:
                  printf("month %d-april:30 days \n",month);
                  break;
             case 5:
                  printf("month %d-may:31 days \n",month);
                  break;
             case 6:
                  printf("month %d-june:30 days \n",month);
                  break;
             case 7:
                  printf("month %d-july:31 days \n",month);
                  break;
             case 8:
                  printf("month %d-august:31 days \n",month);
                  break;
             case 9:
                  printf("month %d-september:30 days \n",month);
                  break;
             case 10:
                  printf("month %d-october:31 days \n",month);
                  break;
             case 11:
                  printf("month %d-novembe:30 days \n",month);
                  break;
             case 12:
                  printf("month %d-december:31 days \n",month);
                  break;
             deafult :
                  printf("Invalid month number,please enter a number between 1 to 12\n");
                  break;

        }
    
    return 0;
}