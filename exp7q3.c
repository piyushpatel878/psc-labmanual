// exp7 q3 name-piyush patel rollno-113
#include <stdio.h>

float Total_amount(float p, float r, int n)
{
    float amount = p;
    int i;

    for(i = 1; i <= n; i++)
    {
        amount = amount * (1+r);
    }

    return amount;
}

int main()
{
    float p, r, result;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    result = Total_amount(p, r, n);

    printf("Total Amount = %.2f", result);

    return 0;
}