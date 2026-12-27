#include <stdio.h>

int main() {
    int arr[5];
    printf("enter 5 integers: \n");
    for (int i=0;i<5;i++) {
        printf("enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\nElements stored in array: ");
    for (int j=0;j<5;j++) {
        printf("%d ", arr[j]);
    }
    printf("\n");
    return 0;
}