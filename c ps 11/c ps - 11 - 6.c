#include <stdio.h>

struct product {
    int id;
    char name[20];
    int quantity;
    int cost;
};

int main() {
    FILE *fp = fopen("productinfo", "ab");
    struct product p;
    int n, i;

    printf("How many records to append? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, Quantity, Cost: ");
        scanf("%d %s %d %d", &p.id, p.name, &p.quantity, &p.cost);
        fwrite(&p, sizeof(p), 1, fp);
    }

    fclose(fp);
    printf("Records appended.\n");
    return 0;
}

#include <stdio.h>

struct product {
    int id;
    char name[20];
    int quantity;
    int cost;
};

int main() {
    FILE *fp = fopen("productinfo", "rb");
    struct product p;

    printf("Product Records:\n\n");

    while (fread(&p, sizeof(p), 1, fp)) {
        printf("ID: %d\nName: %s\nQuantity: %d\nCost: %d\n\n",
               p.id, p.name, p.quantity, p.cost);
    }

    fclose(fp);
    return 0;
}

