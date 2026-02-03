#include <stdio.h>
#include <string.h>

struct Product {
    int productNo;
    float cost;
    int quantity;
    char expiry[15];
};

int main() {
    struct Product p[10];
    int i, choice, keyNo;
    float keyCost;
    char keyDate[15];

    printf("Enter details of 10 products:\n");
    for (i = 0; i < 10; i++) {
        printf("\nProduct %d\n", i + 1);
        printf("Product Number: ");
        scanf("%d", &p[i].productNo);
        printf("Cost per Product: ");
        scanf("%f", &p[i].cost);
        printf("Number of Items: ");
        scanf("%d", &p[i].quantity);
        printf("Expiry Date (dd-mm-yy): ");
        scanf("%s", p[i].expiry);
    }

    while (1) {
        printf("\n=== PRODUCT MENU ===\n");
        printf("1. Search by Product Number\n");
        printf("2. Display products with cost above given value\n");
        printf("3. Display products with given expiry date\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Product Number: ");
                scanf("%d", &keyNo);
                for (i = 0; i < 10; i++) {
                    if (p[i].productNo == keyNo) {
                        printf("Product No: %d\n", p[i].productNo);
                        printf("Cost: %.2f\n", p[i].cost);
                        printf("Quantity: %d\n", p[i].quantity);
                        printf("Expiry: %s\n", p[i].expiry);
                    }
                }
                break;

            case 2:
                printf("Enter Cost: ");
                scanf("%f", &keyCost);
                for (i = 0; i < 10; i++) {
                    if (p[i].cost > keyCost) {
                        printf("\nProduct No: %d | Cost %.2f | Qty %d | Exp %s\n",
                               p[i].productNo, p[i].cost, p[i].quantity, p[i].expiry);
                    }
                }
                break;

            case 3:
                printf("Enter Expiry Date (dd-mm-yy): ");
                scanf("%s", keyDate);
                for (i = 0; i < 10; i++) {
                    if (strcmp(p[i].expiry, keyDate) == 0) {
                        printf("\nProduct No: %d | Cost %.2f | Qty %d | Exp %s\n",
                               p[i].productNo, p[i].cost, p[i].quantity, p[i].expiry);
                    }
                }
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}

