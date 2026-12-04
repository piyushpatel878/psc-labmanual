//exp11 q2 name-piyush patel rollno-113

#include <stdio.h>

void mystrcat(char s[], char t[])
{
    int i = 0, j = 0;

    while (s[i] != '\0')
        i++;

    while (t[j] != '\0')
    {
        s[i] = t[j];
        i++;
        j++;
    }

    s[i] = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    mystrcat(s, t);

    printf("Concatenated string: %s", s);

    return 0;
}



    