//exp-3 q4 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n1,n2;
    char operator;
    
    printf("Enter two number");
    scanf("%d %d",&n1,&n2);
    
    printf("Enter one operator:+,-,×,/");  
    scanf(" %c",&operator);
    
    switch(operator)
    {
    case '+':
    printf("Addition =%d",n1+n2);
    break;
    
    case '-':
    printf("Subtraction =%d",n1-n2);
    break;
    
    case '*':
    printf("Multiplication=%d",n1*n2);
    break;
    
    case '/':
    if(n2 !=0)
    {
    printf("Division =%d",n1/n2);
    }
    
    else
    {
    printf("Division by zero is not allowed");
    }
    break;
    
    default:
    printf("Invalid operator");
    }
    return 0;
}