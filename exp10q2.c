//exp10 q2 name-piyush patel rollno-113
#include <stdio.h>

struct Person
{
    char name[50];
    int birth_day, birth_month, birth_year;
    int age;
};

int main()
{
    struct Person p[10];
    int current_year = 2026;

    for (int i = 0; i < 10; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", p[i].name);

        printf("Enter birth date (dd mm yyyy): ");
        scanf("%d%d%d", &p[i].birth_day,
              &p[i].birth_month, &p[i].birth_year);

        p[i].age = current_year - p[i].birth_year;
    }

    printf("\n--- Person Information ---\n");

    for (int i = 0; i < 10; i++)
    {
        printf("\nName: %s\n", p[i].name);

        if (p[i].age <= 18)
        {
            printf("Birth Date: %02d-%02d-%d\n",
                   p[i].birth_day,
                   p[i].birth_month,
                   p[i].birth_year);
        }
        else if (p[i].age > 60)
        {
            printf("Old Person\n");
        }
        else
        {
            printf("Age: %d years\n", p[i].age);
        }
    }

    return 0;
}


    