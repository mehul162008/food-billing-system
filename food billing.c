#include <stdio.h>

int main() {
    int choice, quantity;
    float price = 0, total = 0;
    char more;

    do {
        // Display Menu
        printf("\n===== FOOD MENU =====\n");
        printf("1. Pizza      - 200\n");
        printf("2. Burger     - 100\n");
        printf("3. Sandwich   - 120\n");
        printf("4. Pasta      - 150\n");
        printf("5. Cold Drink - 50\n");
        printf("=====================\n");

        // Take choice
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Take quantity
        printf("Enter quantity: ");
        scanf("%d", &quantity);

        // Calculate price based on choice
        if (choice == 1) {
            price = 200 * quantity;
        } else if (choice == 2) {
            price = 100 * quantity;
        } else if (choice == 3) {
            price = 120 * quantity;
        } else if (choice == 4) {
            price = 150 * quantity;
        } else if (choice == 5) {
            price = 50 * quantity;
        } else {
            printf("Invalid choice!\n");
            price = 0;
        }

        total += price;

        printf("Current Total Bill: %.2f\n", total);

        // Ask user for more items
        printf("Do you want to order more? (y/n): ");
        scanf(" %c", &more);

    } while (more == 'y' || more == 'Y');

    // Final Bill
    printf("\n===== FINAL BILL =====\n");
    printf("Total Amount: %.2f\n", total);
    printf("======================\n");

    return 0;
}
