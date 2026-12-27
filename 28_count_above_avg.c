#include <stdio.h>

int main() {
    float avg = 0;
    int count = 0;
    int marks[6] = {55, 72, 89, 40, 64, 73};
    for (int i=0;i<6;i++) {
        avg += marks[i];
    }
    avg = avg/6;
    printf("Average: %0.2f\n", avg);
    printf("Above Average: ");
    for (int j=0;j<6;j++) {
        if (marks[j] > avg) {
            printf("%d ", marks[j]);
            count++;
        }
    }
    printf("\nCount: %d\n", count);
    return 0;
}
