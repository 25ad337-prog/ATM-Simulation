#include <stdio.h>

int main() {
    int pin, choice;
    float balance = 5000, amount;

    printf("Enter ATM PIN: ");
    scanf("%d", &pin);

    if (pin != 1234) {
        printf("Incorrect PIN! Access Denied.\n");
        return 0;
    }

    do {
        printf("\n----- ATM MENU -----\n");
        printf("1. Balance Inquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: ₹%.2f\n", balance);
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                balance += amount;
                printf("Deposit Successful!\n");
                printf("Updated Balance: ₹%.2f\n", balance);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                if (amount > balance) {
                    printf("Error: Insufficient Balance!\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal Successful! Please collect your cash.\n");
                    printf("Updated Balance: ₹%.2f\n", balance);
                }
                break;
            case 4:
                printf("Thank you for using the ATM!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}#include <stdio.h>

int main() {
    int pin, choice;
    float balance = 5000, amount;

    printf("Enter ATM PIN: ");
    scanf("%d", &pin);

    if (pin != 1234) {
        printf("Incorrect PIN! Access Denied.\n");
        return 0;
    }

    do {
        printf("\n----- ATM MENU -----\n");
        printf("1. Balance Inquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: ₹%.2f\n", balance);
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                balance += amount;
                printf("Deposit Successful!\n");
                printf("Updated Balance: ₹%.2f\n", balance);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                if (amount > balance) {
                    printf("Error: Insufficient Balance!\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal Successful! Please collect your cash.\n");
                    printf("Updated Balance: ₹%.2f\n", balance);
                }
                break;
            case 4:
                printf("Thank you for using the ATM!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
