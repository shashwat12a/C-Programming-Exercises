#include <stdio.h>

int fib(int n) {
    if (n <= 1) {
        return 1;
    }
    return fib(n-1) + fib(n-2);
}

int main() {
    int num = 0;
    printf("enter num: ");
    scanf("%d", &num);
    for (int i=0;i<=num;i++) {
        printf("fib of %d is %d\n", i, fib(i));
    }
    return 0;
}