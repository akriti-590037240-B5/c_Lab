#include <stdio.h>

struct Product {
    int code;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product p[10];
    struct Product *ptr[10];
    int n, i;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        ptr[i] = &p[i];

        printf("\nEnter details of Product %d\n", i + 1);

        printf("Product Code: ");
        scanf("%d", &ptr[i]->code);

        printf("Product Name: ");
        scanf("%49s", ptr[i]->name);

        printf("Quantity: ");
        scanf("%d", &ptr[i]->quantity);

        printf("Price: ");
        scanf("%f", &ptr[i]->price);
    }

    printf("\n--- Product Details ---\n");

    for (i = 0; i < n; i++) {
        printf("\nProduct %d", i + 1);
        printf("\nCode = %d", ptr[i]->code);
        printf("\nName = %s", ptr[i]->name);
        printf("\nQuantity = %d", ptr[i]->quantity);
        printf("\nPrice = %.2f\n", ptr[i]->price);
    }

    return 0;
}