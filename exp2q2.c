//exp-2 q-2 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int day,month,year,n;
   
    printf("number of days");
    scanf("%d",&n);
    
    year=n/365;
    n=n%365;
    
    month=n/30;
    n=n%30;
    
    day=n;
    printf("year=%d\n",year);
    printf("month=%d\n",month);
    printf("day=%d",day);
    return 0;
}
    