#include <stdio.h>
#include <stdlib.h>

struct Account {
    int acc_no;
    char name[50];
    float balance;
};

void createAccount(struct Account *a) {
    printf("Enter Account Number: ");
    scanf("%d", &a->acc_no);

    printf("Enter Name: ");
    scanf(" %[^\n]", a->name);

    a->balance = 0;
    printf("Account Created Successfully!\n");
}

void deposit(struct Account *a) {
    float amt;
    printf("Enter deposit amount: ");
    scanf("%f", &amt);

    if (amt > 0) {
        a->balance += amt;
        printf("Deposit successful!\n");
    }
}

void withdraw(struct Account *a) {
    float amt;
    printf("Enter withdraw amount: ");
    scanf("%f", &amt);

    if (amt > 0 && amt <= a->balance) {
        a->balance -= amt;
        printf("Withdraw successful!\n");
    } else {
        printf("Insufficient balance!\n");
    }
}

void balance(struct Account a) {
    printf("\nAccount No: %d\n", a.acc_no);
    printf("Name: %s\n", a.name);
    printf("Balance: %.2f\n", a.balance);
}

int main() {
    struct Account acc;
    int choice;

    createAccount(&acc);

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Deposit\n2. Withdraw\n3. Balance\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: deposit(&acc); break;
            case 2: withdraw(&acc); break;
            case 3: balance(acc); break;
            case 4:
                printf("Thank you!\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}