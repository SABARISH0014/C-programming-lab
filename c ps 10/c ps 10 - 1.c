#include <stdio.h>
#include <string.h>

struct Customer {
    int accNo;
    char name[50];
    char address[100];
    char dob[15];
    float balance;
};

int main() {
    struct Customer c;
    int choice;
    float amount;

    while (1) {
        printf("\n=== BANK MENU ===\n");
        printf("1. Create Account\n");
        printf("2. Balance Enquiry\n");
        printf("3. Deposit Amount\n");
        printf("4. Withdraw Amount\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Account Number: ");
                scanf("%d", &c.accNo);
                printf("Enter Name: ");
                scanf("%s", c.name);
                printf("Enter Address: ");
                scanf("%s", c.address);
                printf("Enter Date of Birth (dd-mm-yyyy): ");
                scanf("%s", c.dob);
                printf("Enter Opening Balance: ");
                scanf("%f", &c.balance);
                printf("\nAccount Created Successfully!\n");
                break;

            case 2:
                printf("\n--- Balance Enquiry ---\n");
                printf("Acc No: %d\n", c.accNo);
                printf("Name: %s\n", c.name);
                printf("Address: %s\n", c.address);
                printf("DOB: %s\n", c.dob);
                printf("Balance: %.2f\n", c.balance);
                break;

            case 3:
                printf("Enter Amount to Deposit: ");
                scanf("%f", &amount);
                c.balance += amount;
                printf("Amount Deposited!\nCurrent Balance: %.2f\n", c.balance);
                break;

            case 4:
                printf("Enter Amount to Withdraw: ");
                scanf("%f", &amount);

                if (c.balance - amount < 500)
                    printf("Minimum balance of 500 must be maintained!\n");
                else {
                    c.balance -= amount;
                    printf("Withdrawal Successful!\nNew Balance: %.2f\n", c.balance);
                }
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
