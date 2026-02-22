#include <stdio.h>

int main() {
    int category, subCategory, quantity;
    int price = 0;

    printf("1. Fiction\n2. Non-Fiction\nSelect Category: ");
    scanf("%d", &category);

    switch (category) {
        case 1:
            printf("1. Novel (Rs. 600)\n2. Comic (Rs. 300)\nSelect: ");
            scanf("%d", &subCategory);
            switch (subCategory) {
                case 1: printf("Selected: Fiction -> Novel\n"); price = 600; break;
                case 2: printf("Selected: Fiction -> Comic\n"); price = 300; break;
            }
            break;
        case 2:
            printf("1. Biography (Rs. 800)\n2. Self-Help (Rs. 500)\nSelect: ");
            scanf("%d", &subCategory);
            switch (subCategory) {
                case 1: printf("Selected: Non-Fiction -> Biography\n"); price = 800; break;
                case 2: printf("Selected: Non-Fiction -> Self-Help\n"); price = 500; break;
            }
            break;
    }

    if (price > 0) {
        printf("Enter quantity: ");
        scanf("%d", &quantity);
        printf("Total Bill: Rs. %d\n", price * quantity);
    }
    return 0;
}
