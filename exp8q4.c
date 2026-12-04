//exp8 q4 name-piyush patel rollno-113
#include <stdio.h>
#include <string.h>

void copy(char s1[], char s2[])
{
    int i, j;

    i = strlen(s1);
    j = strlen(s2) - 3;

    while(s2[j] != '\0')
    {
        s1[i] = s2[j];
        i++;
        j++;
    }

    s1[i] = '\0';
}

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copy(s1, s2);

    printf("Result: %s", s1);

    return 0;
}