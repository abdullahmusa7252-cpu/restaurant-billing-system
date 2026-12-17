#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <stdio.h>

#define MAX_ITEMS 20
#define MAX_ORDER 20

typedef struct {
    int id;
    char name[50];
    double price;
    int stock;
} FoodItem;

typedef struct {
    int id;
    char name[50];
    int qty;
    double unitPrice;
    double subtotal;
} OrderItem;

extern FoodItem menu[MAX_ITEMS];
extern int itemCount;

/* Member 1 */
void displayMenu(void);
void searchFood(void);
void viewInventory(void);
int findItemById(int id);

/* Member 2 */
void placeOrder(void);

/* Member 3 */
int isMember(const char *phone);
void calculateDiscount(double subtotal, const char *phone,
                       double *memberDisc, double *largeDisc);
double calculateVAT(double amountAfterDiscount);
void generateReceipt(FILE *out, const char *name, const char *phone,
                     OrderItem order[], int n);
void saveReceiptToFile(const char *name, const char *phone,
                       OrderItem order[], int n);

#endif
