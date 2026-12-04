//exp-3 q2 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n;
    
    printf("Enter your number");
    scanf("%d",&n);
    
    if(n==0)
    {
    printf("Entered number is zero");
    }
    
    else if(n>0)
    {
    printf("Entered number is positive");
    }
    
    else
    {
    printf("Entered number is negative");
    }
    return 0;
}