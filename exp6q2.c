//exp6 q2 name-piyush patel rollno-113
#include <stdio.h>

int main()
{
    char s[100];
    int i = 0, count = 0;

    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    while(s[i] != '\0' && s[i] != '\n')
    {
        if(s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;

        else if(s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;

        count++;
        i++;
    }

    printf("Converted string: %s\n", s);
    printf("Number of characters = %d", count);

    return 0;
}