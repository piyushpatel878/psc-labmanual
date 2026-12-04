//exp11 q4 name-piyush patel rollno-113

#include <stdio.h>

int *maximum(int a[], int n)
{
    int *max = &a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] > *max)
            max = &a[i];
    }

    return max;
}

int main()
{
    int a[100], n;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int *p = maximum(a, n);

    printf("Maximum number = %d", *p);

    return 0;
}
