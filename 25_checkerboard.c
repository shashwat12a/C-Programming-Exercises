#include <stdio.h>

int main() {
    int rows = 10, cols = 10;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if ((i % 2 == 0) && (j % 2 == 0)) {
                printf("#");
            } else if ((i % 2 != 0) && (j % 2 == 0)) {
                printf(".");
            } else if ((i % 2 == 0) && (j % 2 != 0)) {
                printf(".");
            } else {
                printf("#");
            }
        }
        printf("\n");
    }
    return 0;
}