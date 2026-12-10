/*
 * Bank Management System
 * ----------------------
 * A simple menu-based banking program written in C.
 *
 * Features:
 *  - Create multiple accounts
 *  - Deposit and withdraw money
 *  - Check balance and account details
 *  - Search for an account by its number
 *  - View all accounts in a list
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>

#define MAX_ACCOUNTS 100

struct Account {
    char name[50];
    int number;
    double balance;
};

struct Account accounts[MAX_ACCOUNTS];
int account_count = 0;

/* Find an account by its number. Returns the index, or -1 if not found. */
int find_account(int number)
{
    int i;
    for (i = 0; i < account_count; i++) {
        if (accounts[i].number == number)
            return i;
    }
    return -1;
}

void create_account(void)
{
    struct Account acc;

    if (account_count >= MAX_ACCOUNTS) {
        printf("Sorry, the bank is full. No more accounts can be created.\n");
        return;
    }

    printf("Enter your name: ");
    scanf(" %49[^\n]", acc.name);
    printf("Enter account number: ");
    if (scanf("%d", &acc.number) != 1) {
        printf("Invalid account number.\n");
        return;
    }

    if (find_account(acc.number) != -1) {
        printf("An account with this number already exists.\n");
        return;
    }

    acc.balance = 0.0;
    accounts[account_count] = acc;
    account_count++;
    printf("Account created successfully!\n");
}

void deposit(void)
{
    int number, index;
    double amount;

    printf("Enter account number: ");
    scanf("%d", &number);
    index = find_account(number);
    if (index == -1) {
        printf("Account not found.\n");
        return;
    }

    printf("Enter deposit amount: ");
    scanf("%lf", &amount);
    if (amount <= 0) {
        printf("Amount must be positive.\n");
        return;
    }

    accounts[index].balance += amount;
    printf("Deposit successful. New balance: %.2f\n", accounts[index].balance);
}

void withdraw(void)
{
    int number, index;
    double amount;

    printf("Enter account number: ");
    scanf("%d", &number);
    index = find_account(number);
    if (index == -1) {
        printf("Account not found.\n");
        return;
    }

    printf("Enter withdrawal amount: ");
    scanf("%lf", &amount);
    if (amount <= 0) {
        printf("Amount must be positive.\n");
        return;
    }
    if (amount > accounts[index].balance) {
        printf("Insufficient balance!\n");
        return;
    }

    accounts[index].balance -= amount;
    printf("Withdrawal successful. New balance: %.2f\n", accounts[index].balance);
}

void show_account(int index)
{
    printf("\n--- Account Details ---\n");
    printf("Name           : %s\n", accounts[index].name);
    printf("Account Number : %d\n", accounts[index].number);
    printf("Balance        : %.2f\n", accounts[index].balance);
}

void check_account(void)
{
    int number, index;

    printf("Enter account number: ");
    scanf("%d", &number);
    index = find_account(number);
    if (index == -1) {
        printf("Account not found.\n");
        return;
    }
    show_account(index);
}

void list_accounts(void)
{
    int i;

    if (account_count == 0) {
        printf("No accounts yet.\n");
        return;
    }

    printf("\n--- All Accounts (%d) ---\n", account_count);
    for (i = 0; i < account_count; i++) {
        printf("%d. %s (Account No: %d) - Balance: %.2f\n",
               i + 1, accounts[i].name, accounts[i].number,
               accounts[i].balance);
    }
}

int main(void)
{
    int choice;

    printf("=====================================\n");
    printf("      BANK MANAGEMENT SYSTEM\n");
    printf("=====================================\n");

    while (1) {
        printf("\n--------- MENU ---------\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Account Details\n");
        printf("5. List All Accounts\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a valid number.\n");
            return 1;
        }

        if (choice == 1)
            create_account();
        else if (choice == 2)
            deposit();
        else if (choice == 3)
            withdraw();
        else if (choice == 4)
            check_account();
        else if (choice == 5)
            list_accounts();
        else if (choice == 6) {
            printf("Thank you for using our bank. Goodbye!\n");
            break;
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
