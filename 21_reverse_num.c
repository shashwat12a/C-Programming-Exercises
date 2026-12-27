#include <stdio.h>

int main() {
    int num = 0; int rev = 0;
    printf("enter num: ");
    scanf("%d", &num);
    while (num != 0) {
        int rem = num % 10;
        rev = (rev*10) + rem;
        num = num / 10;
    }
    printf("number reversed is: %d\n", rev);
    return 0;
}