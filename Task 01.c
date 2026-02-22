#include <stdio.h>
int main() {
	int score, age;
	printf("Enter your fitness score:\t");
	scanf("%d", &score);
	printf("Enter your age:\t");
	scanf("%d", &age);
	if (score>=85) {
		if (age<25) {
			printf("You get a 40%% discount!\n");
		} else {
			printf("You get a 25%% discount!\n");
		}
	} else if (score>=70 && age<30) {
		printf("You get a 15%% discount!\n");
	} else {
		printf("No discount.\n");
	}
	return 0;
}
