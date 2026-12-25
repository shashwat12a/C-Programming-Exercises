#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("\nthe sum of n natural numbers is: %d\n", (n*(n+1))/2);
    return 0;
}