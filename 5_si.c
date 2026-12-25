#include <stdio.h>

int main() {
    float si, principal, rate, time;
    printf("enter principal = ");
    scanf("%f", &principal);
    printf("\nenter rate of interest =");
    scanf("%f", &rate);
    printf("\nenter time =");
    scanf("%f", &time);
    si = (principal*rate*time)/100;
    printf("\nSI = %0.2f\n", si);
    return 0;
}