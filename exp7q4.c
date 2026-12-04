// exp7 q4 name-piyush patel rollno-113
#include <stdio.h>

float add(float a, float b)
{
    return a+b;
}

float sub(float a, float b)
{
    return a-b;
}

float mul(float a, float b)
{
    return a*b;
}

float divide(float a, float b)
{
    return a/b;
}

int main()
{
    float a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Result = %.2f", add(a,b));
            break;

        case 2:
            printf("Result = %.2f", sub(a,b));
            break;

        case 3:
            printf("Result = %.2f", mul(a,b));
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", divide(a,b));
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}