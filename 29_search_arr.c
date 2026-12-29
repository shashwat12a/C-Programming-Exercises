#include <stdio.h>

int main() {
    int arr[5] = {10, 25, 30, 45, 50};
    int elem = 0;
    printf("Enter element to search: ");
    scanf("%d", &elem);
    for (int i = 0; i < (int)(sizeof(arr)/sizeof(arr[0])); i++) {
        if (arr[i] == elem) {
            printf("element %d found!\n", arr[i]);
            return 0;
        }
    }
    printf("element not found!\n");
    return -1;
}