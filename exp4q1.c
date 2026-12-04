//exp-4 q1 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int i,j,n,k;
    
    printf("Enter your number");
    scanf("%d",&n);
    
    for(i=0;i<=n;i++)
    {
    for(j=0;j<i;j++)
    {
    printf("*");
    }
    printf("\n");
    }
    
    
    printf("\n \n");
    
    
    for(i=0;i<=n;i++)
    {
    for(j=1;j<=i;j++)
    {
    printf("%d",j);
    }
    printf("\n");
    }
    
    printf("\n\n");
    
    
    for(i=1;i<=n;i++)
    {
    for(k=0;k<n-i;k++)
    printf(" ");
    {
    for(j=1;j<=i;j++)
    {
    printf("%d",i);
    }
    }
    printf("\n");
    }
    
    printf("\n\n");
    
    
    
    for(i=1;i<=n;i++)
    {
    for(k=1;k<=n-i;k++)
    {
    printf(" ");
    }
    for(j=1;j<=i;j++)
    {
    printf("* ");
    }
    
    printf("\n");
    }
    
    return 0;
}