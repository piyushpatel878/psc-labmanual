//exp9 q1  name-piyush patel rollno-113

#include <stdio.h>

struct Student
{
    int id;
    char name[30];
    int m1, m2, m3, total;
};

int main()
{
    struct Student s[10];
    int i, max = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter ID, Name and 3 Marks: ");
        scanf("%d %s %d %d %d",
        &s[i].id, s[i].name,
        &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > s[max].total || i == 0)
            max = i;
    }

    printf("\nID\tName\tM1\tM2\tM3\tTotal");

    for(i = 0; i < 10; i++)
    {
        printf("\n%d\t%s\t%d\t%d\t%d\t%d",
        s[i].id, s[i].name,
        s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\n\nHighest Total Student:");
    printf("\nID: %d", s[max].id);
    printf("\nName: %s", s[max].name);
    printf("\nTotal: %d", s[max].total);

    return 0;
}