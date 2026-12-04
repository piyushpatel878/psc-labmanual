// exp6 q5 name-piyush patel rollno-113
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, len;

    printf("Enter string: ");
    scanf("%99s", s);

    len = strlen(s);

    printf("Reverse string: ");

    for(i = len-1; i >= 0; i--)
    {
        printf("%c", s[i]);
    }

    return 0;
}