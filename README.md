# Bank Management System 🏦

A simple menu-based banking system written in C. Users can create accounts, deposit and withdraw money, check balances, search for accounts and view all accounts in a list.

## Features

- 👤 Create multiple accounts (up to 100)
- 💰 Deposit money
- 💸 Withdraw money (with balance check)
- 🔍 Search for an account by its number
- 📋 View all accounts in a list
- ✅ Input validation (positive amounts, duplicate account numbers, sufficient balance)

## How to compile and run

```bash
gcc bank_management_system.c -o bank
./bank
```

## How to use

Run the program and choose an option from the menu:

```
1. Create Account
2. Deposit Money
3. Withdraw Money
4. Check Account Details
5. List All Accounts
6. Exit
```

## What I learned

- Using `struct` to model real-world data (an account)
- Arrays of structs to store many records
- Splitting a program into functions
- Searching an array by a key (account number)
- Input validation (positive amounts, sufficient balance, duplicate numbers)
