#include <stdio.h>

void check_even_odd(int num) {
    if (num % 2 == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
}

int main() {
    int num;
    printf("enter num: ");
    scanf("%d", &num);
    check_even_odd(num);
    return 0;
}