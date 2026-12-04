//exp9 q3 name-piyush patel rollno-113
#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[10], temp;
    int n, i, j;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter ID, Name and Price: ");
        scanf("%d %s %f",
        &p[i].id, p[i].name, &p[i].price);
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(strcmp(p[j].name, p[j+1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    printf("\nSorted Product Details:");

    for(i = 0; i < n; i++)
    {
        printf("\n%d\t%s\t%.2f",
        p[i].id, p[i].name, p[i].price);
    }

    return 0;
}