#include <stdio.h>

int main() {
    char letter;
    scanf("%s", &letter);
    printf("ascii value of letter %s is %d\n", &letter, letter-0);
    return 0;
}