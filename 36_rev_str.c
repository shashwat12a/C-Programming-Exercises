#include <stdio.h>

int main() {
    char str[] = "Shashwat";
    int left = 0, right = (int)((sizeof(str)/sizeof(str[0]))-2);

    char *ptr = str;
    while (right > left) {
        char tmp = ptr[right];
        ptr[right] = ptr[left];
        ptr[left] = tmp;

        left++;
        right--;
    }

    printf("reversed str: %s\n", str);
}