#include<stdio.h>
#define SECONDS_IN_YEAR(days)(days*24*60*60)

int main(){
    int year_days=365;
    int year;
    long long total_second;
    printf("Enter number of year:");
    scanf("%d",&year);
    total_second=SECONDS_IN_YEAR(year_days)*year;
    printf("total second in %d years : %lld\n",year,total_second);
    return 0;
}