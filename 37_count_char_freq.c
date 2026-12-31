#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "Jessa";
    for (int k=0;k<(int)(sizeof(str)/sizeof(str[0]));k++) {
        str[k] = tolower(str[k]);
    }
    char freq[26] = {0};
    for (int i=0;i<(int)(sizeof(str)/sizeof(str[0]));i++) {
        freq[str[i]-'a']++;
    }
    for (int j=0;j<26;j++) {
        if (freq[j] > 0) {
            printf("freq of %c is %d\n", 'a'+j, freq[j]);
        }
    }
    return 0;
}