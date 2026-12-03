#include <stdio.h>

int main() {
    char name[100];
    int qnt;
    int price;
    int total_bill = 0;

    for (int i = 0; i < 2; i++) {
        printf("Enter the name of product: ");
        scanf("%99s", name);

        printf("Enter the quantity: ");
        scanf("%d", &qnt);

        printf("Enter the Price: ");
        scanf("%d", &price);

        total_bill += price * qnt;
    }

    printf("Total Bill: %d\n", total_bill);
    return 0;
}