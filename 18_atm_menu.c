#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main() {
    float balance = 1000.0;
    while (true) {
        printf("\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\nEnter Your Choice: ");
        int sel;
        float amt = 0.0;
        scanf("%d", &sel);
        switch (sel) {
            case 1:
                printf("Your balance is: %0.2f", balance);
                break;
            case 2:
                printf("Amount to deposit: ");
                scanf("%f", &amt);
                balance = balance + amt;
                printf("new balance: %0.2f", balance);
                break;
            case 3:
                printf("Amount to withdraw: ");
                scanf("%f", &amt);
                balance = balance - amt;
                printf("new balance: %0.2f", balance);
                break;
            case 4:
                exit(0);
        }
    }
    return 0;
}