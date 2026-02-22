#include <stdio.h>
int main() {
	int type;
	float data, price;
	printf("Enter your data usage:\t");
	scanf("%f", &data);
	if (data <= 2) {
		price=data*40;
	} else if (data > 2 && data <=10){
		printf("What is your customer type?\n\n1. Prepaid\n2. Postpaid\n\n");
		scanf("%d", &type);
		if (type==1) {
			price=data*40;
		} else if (type==2) {
			price=data*35;
		} else {
			printf("Invalid choice.\n");
		}
	} else if (data >10){
		price=data*25;
	}
	printf("Data charges= Rs. %0.2f\n", price);
	return 0;
}
