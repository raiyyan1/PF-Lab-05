#include <stdio.h>

int main() {
    float salary, service;

    printf("Enter Salary: ");
    scanf("%f", &salary);
    printf("Enter Years of Service: ");
    scanf("%f", &service);

    float incentive = (service > 15) ? (salary * 0.35) : 
                      (service > 7)  ? (salary * 0.20) : 
                                       (salary * 0.05);

    printf("Incentive Amount: Rs. %.2f\n", incentive);

    return 0;
}
