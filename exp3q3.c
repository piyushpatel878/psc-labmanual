//exp-3 q3 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n;
    
    printf("Enter your number");
    scanf("%d",&n);
    
    if(n>80 && n<=100)
    {
    printf("Grade=A");
    }
    
    else if(n>60 && n<=80)
    {
    printf("Grade=B");
    }
    
    else if(n>50 && n<=60)
    {
    printf("Grade=C");
    }
    
    else if(n>40 && n<=50)
    {
    printf("Grade=D");
    }
    
    else if(n>35 && n<=40)
    {
    printf("Grade=E");
    }
    
    else 
    {
    printf("Grade=F");
    }
    
    return 0;
}
    