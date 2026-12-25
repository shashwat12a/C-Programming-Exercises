#include <stdio.h>

int main() {
    float area, r;
    printf("enter radius: ");
    scanf("%f", &r);
    area = 3.14*r*r;
    printf("area = %0.2f\n", area);
    return 0;
}