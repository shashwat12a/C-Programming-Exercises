#include <stdio.h>
#include <ctype.h>

int main() {
    char name[100] = {0};
    char initials[33] = {0};

    printf("enter full name: ");
    scanf("%99[^\n]", name);
    printf("Initials: ");

    char *ptr = name;
    while (*ptr != '\0') {
        if (ptr == name || *(ptr-1) == ' ' && *ptr != ' ') {
            printf("%c.", toupper(*ptr));
        }
        ptr++;
    }
    printf("\n");
    return 0;
}