#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* =========================================================
   SHARED SETUP (Do not change these names/types)
   ========================================================= */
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

/* Function Prototypes */
void displayMenu(void);
void searchFood(void);
void viewInventory(void);
int findItemById(int id);

void placeOrder(void);

int isMember(const char *phone);
void calculateDiscount(double subtotal, const char *phone, double *memberDisc, double *largeDisc);
double calculateVAT(double amountAfterDiscount);
void generateReceipt(FILE *out, const char *name, const char *phone, OrderItem order[], int n);
void saveReceiptToFile(const char *name, const char *phone, OrderItem order[], int n);


/* =========================================================
   PART 1: MEMBER 1 (Menu Data, Display, Search, Inventory)
   ========================================================= */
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
    /* TODO (Member 1): Loop through menu[] (0 to itemCount - 1).
       Return index if menu[i].id == id, otherwise return -1. */
    return -1;
}

void displayMenu(void) {
    /* TODO (Member 1): Print an aligned table of all items.
       If menu[i].stock == 0, print "Out of Stock" instead of 0. */
}

void searchFood(void) {
    /* TODO (Member 1): Ask user to search by 1. Item ID or 2. Food Name.
       Print item details if found, or an error message if not. */
}

void viewInventory(void) {
    /* TODO (Member 1): Print ID, Food Name, and remaining stock for each item. */
}


/* =========================================================
   PART 2: MEMBER 2 (Ordering Flow & Stock Update)
   ========================================================= */
void placeOrder(void) {
    /* TODO (Member 2):
       1. Read Customer Name (use fgets) and Membership Phone No.
       2. Loop to add items into OrderItem order[MAX_ORDER]:
          - Ask Item ID, check with findItemById(), reject if invalid or stock == 0.
          - Ask Quantity, reject if <= 0 or > stock.
          - Deduct menu[idx].stock and save details + subtotal into order[n].
          - Ask "Do you want to order another item? (Y/N):" until N/n.
       3. If n > 0, call generateReceipt(stdout, ...) and saveReceiptToFile(...). */
    printf("Order module not implemented yet.\n");
}


/* =========================================================
   PART 3: MEMBER 3 (Discounts, VAT & Receipt File)
   ========================================================= */
int isMember(const char *phone) {
    /* TODO (Member 3): Check if phone matches {"0152", "0621", "0171"} using strcmp.
       Return 1 if member, 0 if not. */
    return 0;
}

void calculateDiscount(double subtotal, const char *phone, double *memberDisc, double *largeDisc) {
    /* TODO (Member 3):
       *memberDisc = 5% of subtotal if isMember(phone), else 0.
       *largeDisc  = 10% of subtotal if subtotal > 1000, else 0. */
    *memberDisc = 0.0;
    *largeDisc = 0.0;
}

double calculateVAT(double amountAfterDiscount) {
    /* TODO (Member 3): Return 5% of amountAfterDiscount. */
    return 0.0;
}

void generateReceipt(FILE *out, const char *name, const char *phone, OrderItem order[], int n) {
    /* TODO (Member 3): Compute subtotal, discounts, VAT, and Net Payable.
       Print the formatted receipt to `out` (works for both stdout and a FILE*). */
}

void saveReceiptToFile(const char *name, const char *phone, OrderItem order[], int n) {
    /* TODO (Member 3): Create "Receipt_<FirstName>.txt", open with fopen("w"),
       call generateReceipt(fp, ...), fclose(fp), and print confirmation. */
}


/* =========================================================
   MAIN MENU LOOP (Member 1)
   ========================================================= */
int main(void) {
    int choice = 0;

    do {
        printf("\n=== RESTAURANT MANAGEMENT SYSTEM ===\n");
        printf("1. Display Menu\n");
        printf("2. Search Food Item\n");
        printf("3. Place Order\n");
        printf("4. View Inventory Stock\n");
        printf("5. Exit\n");
        printf("Enter Choice: ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n'); /* Clear invalid text input */
            printf("Invalid choice! Please enter a number between 1 and 5.\n");
            continue;
        }
        while (getchar() != '\n'); /* Clear trailing newline */

        switch (choice) {
            case 1: displayMenu();   break;
            case 2: searchFood();    break;
            case 3: placeOrder();    break;
            case 4: viewInventory(); break;
            case 5: printf("Thank You for Dining with Us!\n"); break;
            default: printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);

    return 0;
}