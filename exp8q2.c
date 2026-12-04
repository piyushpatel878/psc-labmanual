//exp8 q2 name-piyush patel rollno-113
#include <stdio.h>

int sum(int n)
{
    if(n == 0)
        return 0;
    else
        return (n % 10) + sum(n / 10);
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Sum = %d", sum(n));

    return 0;
}