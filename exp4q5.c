//exp-4 q5 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n,i,flag=0;
    
    printf("Enter your number");
    scanf("%d",&n);
    
    for(i=2;i<n;i++)
    {
    if(n%i==0)
    {
    flag=1;
    break;
    }
    }
    
    if (n<=1)
    printf("%d is not a prime number",n);
    
    else if(flag==0)
    printf("%d is prime number",n);
    
    else if (flag==1)
    printf("%d is not a prime number",n);
    
    return 0;
}