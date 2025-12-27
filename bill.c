#include <stdio.h>

int main() {
    char choice;
    int qty;
    float total = 0, amount;

    printf("----------- FOOD MENU -----------\n");
    printf("b - Burger   (Rs. 120)\n");
    printf("f - French   (Rs. 80)\n");
    printf("p - Pizza    (Rs. 200)\n");
    printf("s - Sandwich (Rs. 100)\n");
    printf("e - Exit\n");
    printf("---------------------------------\n");

    printf("\nItem\t\tQty\tCharges\n");

    while (1) {
        printf("\nEnter your choice: ");
        scanf(" %c", &choice);

        if (choice == 'e') {
            break;
        }

        printf("Enter quantity: ");
        scanf("%d", &qty);

        switch (choice) {
            case 'b':
                amount = 120 * qty;
                printf("Burger\t\t%d\tRs. %.2f", qty, amount);
                total += amount;
                break;

            case 'f':
                amount = 80 * qty;
                printf("French\t\t%d\tRs. %.2f", qty, amount);
                total += amount;
                break;

            case 'p':
                amount = 200 * qty;
                printf("Pizza\t\t%d\tRs. %.2f", qty, amount);
                total += amount;
                break;

            case 's':
                amount = 100 * qty;
                printf("Sandwich\t%d\tRs. %.2f", qty, amount);
                total += amount;
                break;

            default:
                printf("Invalid choice!");
        }
    }

    printf("\n---------------------------------\n");
    printf("Total Bill Amount: Rs. %.2f\n", total);

    return 0;
}
