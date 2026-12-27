#include <stdio.h>

int main() {
    int start = 50;
    int end = 100;

    for (int i=start;i<=end;i++) {
        if ((i % 6 == 0) && (i % 8 == 0)) {
            printf("first number divisible by both 6 & 8 is: %d\n", i);
            break;
        }
    }
    return 0;
}