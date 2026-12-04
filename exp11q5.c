//exp11 q5 name-piyush patel rollno-113

#include <stdio.h>

int main()
{
    int a[10][10], n, flag = 1;
    int *p = &a[0][0];

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");

    for (int i = 0; i < n * n; i++)
        scanf("%d", p + i);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (*(p + i * n + j) !=
                *(p + j * n + i))
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag == 1)
        printf("Matrix is symmetric");
    else
        printf("Matrix is not symmetric");

    return 0;
}

