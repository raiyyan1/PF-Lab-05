#include <stdio.h>

int main() {
    int mainType, subType;
    float weight, totalFee = 0;

    printf("Main Luggage Type:\n1 -> Handbag\n2 -> Checked Bag\n3 -> Sports Equipment\nSelect type: ");
    scanf("%d", &mainType);

    printf("Enter weight in kg: ");
    scanf("%f", &weight);

    switch (mainType) {
        case 1:
            printf("Handbag Size:\n1 -> Small (Rs. 100/kg)\n2 -> Large (Rs. 200/kg)\nSelect size: ");
            scanf("%d", &subType);
            switch (subType) {
                case 1:
                    totalFee = weight * 100;
                    break;
                case 2:
                    totalFee = weight * 200;
                    break;
                default:
                    printf("Invalid size selected.\n");
            }
            break;

        case 2:
            printf("Flight Type:\n1 -> Domestic (Rs. 300/kg)\n2 -> International (Rs. 500/kg)\nSelect type: ");
            scanf("%d", &subType);
            switch (subType) {
                case 1:
                    totalFee = weight * 300;
                    break;
                case 2:
                    totalFee = weight * 500;
                    break;
                default:
                    printf("Invalid flight type selected.\n");
            }
            break;

        case 3:
            totalFee = weight * 1000;
            break;

        default:
            printf("Invalid luggage type selected.\n");
    }

    if (totalFee > 0) {
        printf("Total Luggage Fee: Rs. %.2f\n", totalFee);
    }

    return 0;
}
