#include <stdio.h>
#include <ctype.h>


int main() {
    char str[] = "learn c by writing code shashwat shagun";
    char *ptr = str;
    *ptr = toupper(*ptr);
    ptr++;
    while (*ptr != '\0') {
        if (ptr == str || *(ptr-1) == ' ' && *ptr != ' ') {
            *ptr = toupper(*ptr);
        }
        ptr++;
    }
    printf("New String: %s\n", str);
    return 0;
}