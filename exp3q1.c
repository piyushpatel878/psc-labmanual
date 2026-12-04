//exp-3 q1 name-piyush patel rollno-113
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
    
    else if(n%2==0)
    {
    printf("Entered number is even");
    }
    
    else
    {
    printf("Entered number is odd");
    }
    return 0;
}
    