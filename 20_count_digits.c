#include <stdio.h>

int main() {
    int num; int count = 0;
    printf("enter num: ");
    scanf("%d", &num);
    while (num != 0) {
        count++;
        num = num / 10;
    }
    printf("the digits count is: %d\n", count);
    return 0;
}