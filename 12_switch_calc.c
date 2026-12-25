#include <stdio.h>

int main() {
    char op;
    float a, b;
    
    printf("enter op (+, -, *, /): ");
    scanf("%s", &op);
    printf("enter num1: ");
    scanf("%f", &a);
    printf("enter num2: ");
    scanf("%f", &b);

    switch (op) {
        case '+':
            printf("result is %f\n", a+b);
            break;
        case '-':
            printf("result is %f\n", b-a);
            break;
        case '*':
            printf("result is %f\n", a*b);
            break;
        case '/':
            printf("result is %f\n", a/b);
            break;
    }
    return 0;
}