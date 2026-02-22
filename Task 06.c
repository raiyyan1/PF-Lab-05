#include <stdio.h>

int main() {
    float s1, s2, s3, s4;

    printf("Enter four side lengths: ");
    scanf("%f %f %f %f", &s1, &s2, &s3, &s4);

    if (s1 <= 0 || s2 <= 0 || s3 <= 0 || s4 <= 0) {
        printf("Not a valid quadrilateral\n");
    } else {
        if (s1 == s2 && s2 == s3 && s3 == s4) {
            printf("Square\n");
        } else if (s1 == s3 && s2 == s4) {
            printf("Rectangle\n");
        } else {
            printf("General Quadrilateral\n");
        }
    }

    return 0;
}
