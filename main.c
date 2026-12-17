#include "restaurant.h"

#include <stdio.h>

int main(void) {
    int choice;

    do {
        printf("\n========== RESTAURANT MANAGEMENT SYSTEM ==========\n");
        printf("1. Display Menu\n");
        printf("2. Search Food Item\n");
        printf("3. Place Order\n");
        printf("4. View Inventory Stock\n");
        printf("5. Exit\n");
        printf("==================================================\n");
        printf("Enter Choice: ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("Invalid choice! Please enter a number between 1 and 5.\n");
            continue;
        }
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                displayMenu();
                break;
            case 2:
                searchFood();
                break;
            case 3:
                placeOrder();
                break;
            case 4:
                viewInventory();
                break;
            case 5:
                printf("Thank You for Dining with Us!\n");
                break;
            default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);

    return 0;
}
