/*
 * Bank Management System
 * ----------------------
 * A simple menu-based banking program written in C.
 * The user can create an account, deposit money,
 * withdraw money and check the balance.
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>

int main(void)
{
    char name[50];
    int account_number = 0;
    double balance = 0.0;
    int choice;
    double amount;
    int has_account = 0;

    printf("=====================================\n");
    printf("      BANK MANAGEMENT SYSTEM\n");
    printf("=====================================\n");

    while (1) {
        printf("\n--------- MENU ---------\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a valid number.\n");
            return 1;
        }

        if (choice == 1) {
            printf("Enter your name: ");
            scanf(" %49[^\n]", name);
            printf("Enter account number: ");
            if (scanf("%d", &account_number) != 1) {
                printf("Invalid account number.\n");
                return 1;
            }
            balance = 0.0;
            has_account = 1;
            printf("Account created successfully!\n");
        } else if (choice == 2) {
            if (!has_account) {
                printf("Please create an account first.\n");
                continue;
            }
            printf("Enter deposit amount: ");
            scanf("%lf", &amount);
            if (amount <= 0) {
                printf("Amount must be positive.\n");
                continue;
            }
            balance += amount;
            printf("Deposit successful. New balance: %.2f\n", balance);
        } else if (choice == 3) {
            if (!has_account) {
                printf("Please create an account first.\n");
                continue;
            }
            printf("Enter withdrawal amount: ");
            scanf("%lf", &amount);
            if (amount <= 0) {
                printf("Amount must be positive.\n");
                continue;
            }
            if (amount > balance) {
                printf("Insufficient balance!\n");
                continue;
            }
            balance -= amount;
            printf("Withdrawal successful. New balance: %.2f\n", balance);
        } else if (choice == 4) {
            if (!has_account) {
                printf("Please create an account first.\n");
                continue;
            }
            printf("\n--- Account Details ---\n");
            printf("Name           : %s\n", name);
            printf("Account Number : %d\n", account_number);
            printf("Balance        : %.2f\n", balance);
        } else if (choice == 5) {
            printf("Thank you for using our bank. Goodbye!\n");
            break;
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
