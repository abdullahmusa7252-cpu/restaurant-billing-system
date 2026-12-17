#include "restaurant.h"

#include <stdio.h>
#include <string.h>
#include <strings.h>

FoodItem menu[MAX_ITEMS] = {
    {101, "Chicken Burger",   180.0, 20},
    {102, "Beef Burger",      250.0, 15},
    {103, "Pasta Bastardo",   300.0, 10},
    {104, "French Fries",     100.0, 25},
    {105, "Cold Coffee",      120.0, 30},
    {106, "Club Sandwich",    220.0, 18},
    {107, "Chicken Wings",    280.0, 12},
    {108, "Margherita Pizza", 450.0,  8},
    {109, "Mango Juice",       90.0, 25},
    {110, "Brownie",          150.0, 15}
};

int itemCount = 10;

int findItemById(int id) {
    for (int i = 0; i < itemCount; i++) {
        if (menu[i].id == id) {
            return i;
        }
    }
    return -1;
}

void displayMenu(void) {
    printf("\nID   | Food Name         | Unit Price | Stock Available\n");
    printf("-----+-------------------+------------+----------------\n");

    for (int i = 0; i < itemCount; i++) {
        if (menu[i].stock == 0) {
            printf("%-4d | %-17s | %-10.0f | Out of Stock\n",
                   menu[i].id, menu[i].name, menu[i].price);
        } else {
            printf("%-4d | %-17s | %-10.0f | %d\n",
                   menu[i].id, menu[i].name, menu[i].price, menu[i].stock);
        }
    }
}

void searchFood(void) {
    int option;

    printf("\nSearch by: 1. Item ID 2. Food Name\n");
    printf("Enter option: ");

    if (scanf("%d", &option) != 1) {
        while (getchar() != '\n');
        printf("Invalid option! Please enter 1 or 2.\n");
        return;
    }
    while (getchar() != '\n');

    if (option == 1) {
        int id;
        printf("Enter Item ID: ");
        if (scanf("%d", &id) != 1) {
            while (getchar() != '\n');
            printf("Error: Invalid Item ID.\n");
            return;
        }
        while (getchar() != '\n');

        int index = findItemById(id);
        if (index == -1) {
            printf("Error: Item not found.\n");
        } else {
            printf("Found: %s - %.0f BDT (%d available).\n",
                   menu[index].name,
                   menu[index].price,
                   menu[index].stock);
        }
    } else if (option == 2) {
        char name[50];
        printf("Enter Food Name: ");
        if (fgets(name, sizeof name, stdin) == NULL) {
            printf("Error: Item not found.\n");
            return;
        }
        name[strcspn(name, "\n")] = '\0';

        int found = 0;
        for (int i = 0; i < itemCount; i++) {
            if (strcasecmp(menu[i].name, name) == 0) {
                printf("Found: %s - %.0f BDT (%d available).\n",
                       menu[i].name,
                       menu[i].price,
                       menu[i].stock);
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("Error: Item not found.\n");
        }
    } else {
        printf("Invalid option! Please enter 1 or 2.\n");
    }
}

void viewInventory(void) {
    printf("\nID   | Food Name         | Stock Available\n");
    printf("-----+-------------------+----------------\n");

    for (int i = 0; i < itemCount; i++) {
        if (menu[i].stock == 0) {
            printf("%-4d | %-17s | Out of Stock\n",
                   menu[i].id, menu[i].name);
        } else {
            printf("%-4d | %-17s | %d\n",
                   menu[i].id, menu[i].name, menu[i].stock);
        }
    }
}
