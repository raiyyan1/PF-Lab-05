#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double weight, height, age, result;

    printf("--- Advanced Health Calculator ---\n");
    printf("1. BMI Calculation\n");
    printf("2. BMR Calculation\n");
    printf("3. Ideal Weight (Devine Formula)\n");
    printf("4. Heart Rate Zone\n");
    printf("Select operation: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter weight (kg) and height (m): ");
            scanf("%lf %lf", &weight, &height);
            if (weight > 0 && height > 0) {
                result = weight / pow(height, 2);
                printf("Your BMI is: %.2f\n", result);
            } else {
                printf("Error: Weight and height must be positive.\n");
            }
            break;

        case 2:
            printf("Enter weight (kg), height (cm), and age: ");
            scanf("%lf %lf %lf", &weight, &height, &age);
            if (weight > 0 && height > 0 && age > 0) {
                // Simplified BMR formula (Mifflin-St Jeor)
                result = (10 * weight) + (6.25 * height) - (5 * age) + 5;
                printf("Estimated BMR: %.2f kcal/day\n", result);
            } else {
                printf("Error: All inputs must be positive.\n");
            }
            break;

        case 3:
            printf("Enter height (inches): ");
            scanf("%lf", &height);
            if (height > 0) {
                // Devine Formula for Men: 50kg + 2.3kg per inch over 5 feet
                result = 50 + (2.3 * (height - 60));
                printf("Ideal Body Weight: %.2f kg\n", result);
            } else {
                printf("Error: Height must be positive.\n");
            }
            break;

        case 4:
            printf("Enter age: ");
            scanf("%lf", &age);
            if (age > 0) {
                double maxHR = 220 - age;
                printf("Target Heart Rate Zone (60%%-85%%): %.0f - %.0f bpm\n", 
                        maxHR * 0.60, maxHR * 0.85);
            } else {
                printf("Error: Age must be positive.\n");
            }
            break;

        default:
            printf("Error: Invalid operation selected.\n");
    }

    return 0;
}
