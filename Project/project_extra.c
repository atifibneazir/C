#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNTS 100

typedef struct {
    int account_number;
    char name[50];
    float balance;
    int is_active;
} Account;

Account accounts[MAX_ACCOUNTS];
int account_count = 0;

void create_account() {
    if (account_count >= MAX_ACCOUNTS) {
        printf("Error: Maximum account limit reached!\n");
        return;
    }
    
    Account new_account;
    new_account.account_number = account_count + 1;
    printf("Enter account holder's name: ");
    scanf(" %[^\n]", new_account.name);
    printf("Enter initial deposit amount: ");
    scanf("%f", &new_account.balance);
    new_account.is_active = 1;

    accounts[account_count++] = new_account;
    printf("Account created successfully! Account Number: %d\n", new_account.account_number);
}

void view_account_details() {
    int account_number;
    printf("Enter account number: ");
    scanf("%d", &account_number);

    if (account_number <= 0 || account_number > account_count || !accounts[account_number - 1].is_active) {
        printf("Error: Account not found!\n");
        return;
    }

    Account acc = accounts[account_number - 1];
    printf("\n--- Account Details ---\n");
    printf("Account Number: %d\n", acc.account_number);
    printf("Account Holder: %s\n", acc.name);
    printf("Account Balance: $%.2f\n", acc.balance);
    printf("-----------------------\n");
}

void deposit_money() {
    int account_number;
    float amount;
    printf("Enter account number: ");
    scanf("%d", &account_number);

    if (account_number <= 0 || account_number > account_count || !accounts[account_number - 1].is_active) {
        printf("Error: Account not found!\n");
        return;
    }

    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    if (amount <= 0) {
        printf("Error: Deposit amount must be greater than 0!\n");
        return;
    }

    accounts[account_number - 1].balance += amount;
    printf("Amount deposited successfully! New Balance: $%.2f\n", accounts[account_number - 1].balance);
}

void withdraw_money() {
    int account_number;
    float amount;
    printf("Enter account number: ");
    scanf("%d", &account_number);

    if (account_number <= 0 || account_number > account_count || !accounts[account_number - 1].is_active) {
        printf("Error: Account not found!\n");
        return;
    }

    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount <= 0) {
        printf("Error: Withdrawal amount must be greater than 0!\n");
        return;
    }

    if (accounts[account_number - 1].balance < amount) {
        printf("Error: Insufficient balance!\n");
        return;
    }

    accounts[account_number - 1].balance -= amount;
    printf("Amount withdrawn successfully! New Balance: $%.2f\n", accounts[account_number - 1].balance);
}

void delete_account() {
    int account_number;
    printf("Enter account number to delete: ");
    scanf("%d", &account_number);

    if (account_number <= 0 || account_number > account_count || !accounts[account_number - 1].is_active) {
        printf("Error: Account not found!\n");
        return;
    }

    accounts[account_number - 1].is_active = 0;
    printf("Account deleted successfully!\n");
}

void menu() {
    printf("\n--- Bank Account Management System ---\n");
    printf("1. Create an account\n");
    printf("2. View account details\n");
    printf("3. Deposit money\n");
    printf("4. Withdraw money\n");
    printf("5. Delete an account\n");
    printf("6. Exit\n");
    printf("--------------------------------------\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;

    while (1) {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                create_account();
                break;
            case 2:
                view_account_details();
                break;
            case 3:
                deposit_money();
                break;
            case 4:
                withdraw_money();
                break;
            case 5:
                delete_account();
                break;
            case 6:
                printf("Thank you for using the Bank Account Management System. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
            
        }
    }
}