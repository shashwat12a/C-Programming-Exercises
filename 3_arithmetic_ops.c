#include <stdio.h>

int main() {
    int a, b;
    printf("enter num1: ");
    scanf("%d", &a);
    printf("\nenter num2: ");
    scanf("%d", &b);
    printf("sum = %d\n", a+b);
    printf("subtract = %d\n", b-a);
    printf("multiply = %d\n", a*b);
    if (b == 0) {
        printf("cannot divide by 0\n");
        return -1;
    }
    printf("divide = %d\n", a/b);
    return 0;
}