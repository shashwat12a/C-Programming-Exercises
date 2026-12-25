#include <stdio.h>

int main() {
    float num;
    printf("Enter a floating point number: "); 
    scanf("%f", &num);
    printf("\nthe floating point number upto two decimal places is: %.02f\n", num);
    return 0;
}