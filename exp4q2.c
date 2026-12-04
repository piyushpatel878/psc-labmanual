//exp-4 q2 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n,i,sum=1;
    
    printf("Enter your number");
    scanf("%d",&n);
    
    if(n>0)
    {
    for(i=1;i<n;i++)
    {
    printf("%d*",i);
    sum*=i;
    }
    
    if(i==n)
    {
    printf("%d",i);
    sum*=i;
    }
    
    printf("\nFactorial=%d",sum);
    }
    
    else if(n==0)
    printf("1");
    
    else
    printf("Enter positive factorial");
    
    return 0;
}