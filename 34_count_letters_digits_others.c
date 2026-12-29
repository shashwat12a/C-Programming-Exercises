#include <stdio.h>

int main() {
    char str[] = "Room 42, Floor 7!";
    int letters = 0, digits = 0, spaces = 0, others = 0;

    for (int i=0;i<(int)(sizeof(str)/sizeof(str[0]))-1;i++) {
        int c = str[i]-0;
        if (((c > 64) && (c <= 90))  || ((c > 96) && (c <= 122))) {
            letters++;
        } else if ((c > 47) && (c <= 57)) {
            digits++;
        } else if (c == 32) {
            spaces++;
        } else {
            others++;
        }
    }
    printf("\nLetters: %d\nDigits: %d\nSpaces: %d\nOthers: %d\n", letters, digits, spaces, others);
    return 0;
}