// exp7 q2 name-piyush patel rollno-113
#include <stdio.h>

void Total_amount(float p, float r, int n)
{
    float amount = p;
    int i;

    for(i = 1; i <= n; i++)
    {
        amount = amount * (1+r);
    }

    printf("Total Amount = %.2f", amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    Total_amount(p, r, n);

    return 0;
}