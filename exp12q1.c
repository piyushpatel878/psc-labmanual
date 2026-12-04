//exp-12 q1 name-piyush patel rollno-113

#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;

    fp = fopen("student.txt", "w");

    printf("Enter characters (Press Enter to stop):\n");

    while ((ch = getchar()) != '\n')
    {
        putc(ch, fp);
    }

    fclose(fp);

    fp = fopen("student.txt", "r");

    printf("\nFile contents are:\n");

    while ((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}
