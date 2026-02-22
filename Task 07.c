#include <stdio.h>

int main() {
    int cardValid = 1, pinCorrect = 1; // Simulated valid credentials
    float balance = 5000.0, amount;
    int inputCard, inputPin;

    printf("Enter Card Number (1 for valid): ");
    scanf("%d", &inputCard);

    if (inputCard == cardValid) {
        printf("Enter PIN (1 for correct): ");
        scanf("%d", &inputPin);

        if (inputPin == pinCorrect) {
            printf("Enter Transaction Amount: ");
            scanf("%f", &amount);

            if (amount > 0 && amount <= balance) {
                printf("Transaction Successful\n");
            } else {
                printf("Insufficient Funds\n");
            }
        } else {
            printf("Invalid PIN\n");
        }
    } else {
        printf("Invalid Card\n");
    }

    return 0;
}
