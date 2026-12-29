#include <stdio.h>


float find_max(float arr[], int size) {
    float largest = 0;
    for (int i=0;i<size;i++) {
        if (largest < arr[i]) {
            largest = arr[i];
        }
    }
    return largest;
}

int main() {
    float arr[6] = {1, 2, 3, 4, 91, 70};
    printf("%0.2f\n", find_max(arr, (int)(sizeof(arr)/sizeof(arr[0])) ));
    return 0;
}