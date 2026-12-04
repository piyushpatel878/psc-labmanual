//exp9 q4 name-piyush patel rollno-113
#include <stdio.h>

struct Item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct Item *p, float price, int quantity)
{
    p->price = price;
    p->quantity = quantity;
}

int main()
{
    struct Item i;
    float price;
    int quantity;

    printf("Enter Item Name, Price and Quantity: ");
    scanf("%s %f %d", i.name, &i.price, &i.quantity);

    printf("\nEnter Updated Price and Quantity: ");
    scanf("%f %d", &price, &quantity);

    update(&i, price, quantity);

    printf("\nUpdated Item Details:");
    printf("\nName: %s", i.name);
    printf("\nPrice: %.2f", i.price);
    printf("\nQuantity: %d", i.quantity);

    return 0;
}