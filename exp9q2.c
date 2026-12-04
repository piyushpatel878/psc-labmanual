//exp9 q2 name-piyush patel rollno-113
#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

void search(struct Product p[], int n, int id)
{
    int i, found = 0;

    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nProduct Not Found");
}

int main()
{
    struct Product p[10];
    int n, i, id;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter ID, Name and Price: ");
        scanf("%d %s %f",
        &p[i].id, p[i].name, &p[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);

    search(p, n, id);

    return 0;
}