//exp11 q3 name-piyush patel rollno-113
#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int *p, *q, *r;

    printf("Enter first matrix:\n");
    for (p = &a[0][0]; p < &a[0][0] + 9; p++)
        scanf("%d", p);

    printf("Enter second matrix:\n");
    for (q = &b[0][0]; q < &b[0][0] + 9; q++)
        scanf("%d", q);

    p = &a[0][0];
    q = &b[0][0];
    r = &c[0][0];

    for (int i = 0; i < 9; i++)
        *(r + i) = *(p + i) + *(q + i);

    printf("Addition of matrices:\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            printf("%d ", c[i][j]);

        printf("\n");
    }

    return 0;
}


