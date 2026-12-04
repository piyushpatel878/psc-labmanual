// exp6 q3 name-piyush patel rollno-113
#include <stdio.h>

int main(void)
{
    char s[100], p[100];
    int i, j, pos = -1;

    printf("Enter main string: ");
    scanf("%99[^\n]", s);

    printf("Enter pattern: ");
    scanf(" %99[^\n]", p);

    if (p[0] == '\0')
    {
        printf("Pattern found at index \n");
        return 0;
    }

    for (i = 0; s[i] != '\0'; i++)
    {
        for (j = 0; p[j] != '\0'; j++)
        {
            if (s[i + j] == '\0' || s[i + j] != p[j])
            {
                break;
            }
        }

        if (p[j] == '\0')
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
    {
        printf("Pattern not found\n");
    }
    else
    {
        printf("Pattern found at index %d\n", pos);
    }

    return 0;
}
