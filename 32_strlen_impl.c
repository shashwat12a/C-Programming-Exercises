#include <stdio.h>

int my_strlen(char *str) {
    int count = 0;
    while (*str != 0) {
        count++;
        str++;
    }
    return count;
}

int main() {
    printf("length of string: %d\n", my_strlen("shashwat shagun"));
    return 0;
}