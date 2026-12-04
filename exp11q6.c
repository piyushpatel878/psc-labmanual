//exp11 q6 name-piyush patel rollno-113

#include <stdio.h>

struct Student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct Student s[100];
    struct Student *p;
    int n;
    float max;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter name, id and percentage:\n");
        scanf("%s%d%f",
              (p+i)->name,
              &(p+i)->id,
              &(p+i)->percentage);
    }

    max = p->percentage;

    for (int i = 1; i < n; i++)
    {
        if ((p+i)->percentage > max)
            max = (p+i)->percentage;
    }

    printf("\nStudent with highest percentage:\n");

    for (int i = 0; i < n; i++)
    {
        if ((p+i)->percentage == max)
        {
            printf("Name: %s\n", (p+i)->name);
            printf("ID: %d\n", (p+i)->id);
            printf("Percentage: %.2f\n",
                   (p+i)->percentage);
        }
    }

    return 0;
}
