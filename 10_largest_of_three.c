#include <stdio.h>

int main() {
    float arr[3];
    printf("num1: ");
    scanf("%f", &arr[0]);
    printf("\nnum2: ");
    scanf("%f", &arr[1]);
    printf("\nnum3: ");
    scanf("%f", &arr[2]);

    float largest = 0.0;
    for (int i=0; i < 3; i++) {
        if (largest < arr[i]) {
            largest = arr[i];
        }
    }

    printf("\nlargest number is %0.2f\n", largest);

    return 0;
}