#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    printf("enter n: ");
    scanf("%d", &n);
    for (int i=1;i<=n;i++) {
        printf("%d sqaured = %d\n", i, i*i);
        sum += i*i;
    } 
    printf("Sum of sq of first %d numbers is: %d\n", n, sum);
    return 0;
}