// exp2 q3 name-piyush patel rollno-113
#include <stdio.h>

int main()
{
    int total, h, m, s;

    printf("Enter total seconds: ");
    scanf("%d", &total);

    h = total / 3600;
    m = (total % 3600) / 60;
    s = total % 60;

    printf("%d:%d:%d", h, m, s);

    return 0;
}