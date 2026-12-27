#include <stdio.h>

int main() {
    int num = 0;
    int reverse = 0;
    printf("enter num: ");
    scanf("%d", &num);
    int num2 = num;
    while (num2 != 0) {
        int rem = num2 % 10;
        reverse = (reverse*10)+rem;
        num2 = num2 / 10;
    }
    if (num == reverse) {
        printf("%d is palindrome\n", num);
    } else {
        printf("%d isn't palindrome\n", num);
    }
    return 0;
}