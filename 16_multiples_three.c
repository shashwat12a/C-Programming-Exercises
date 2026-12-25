#include <stdio.h>

int main() {
    printf("the mutiples of three are: \n");
    int m = 3;
    do {
        printf("%d\n", m);
        m = m+3;
    } while (m < 30);
    return 0;
}