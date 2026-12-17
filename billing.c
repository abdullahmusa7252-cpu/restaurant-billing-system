#include "restaurant.h"

#include <string.h>

int isMember(const char *phone) {
    const char *memberPhones[] = {"0152", "0621", "0171"};

    for (int i = 0; i < 3; i++) {
        if (strcmp(phone, memberPhones[i]) == 0) {
            return 1;
        }
    }
    return 0;
}

void calculateDiscount(double subtotal, const char *phone,
                       double *memberDisc, double *largeDisc) {
    *memberDisc = isMember(phone) ? subtotal * 0.05 : 0.0;
    *largeDisc = subtotal > 1000.0 ? subtotal * 0.10 : 0.0;
}

double calculateVAT(double amountAfterDiscount) {
    return amountAfterDiscount * 0.05;
}

void generateReceipt(FILE *out, const char *name, const char *phone,
                     OrderItem order[], int n) {
    (void)out;
    (void)name;
    (void)phone;
    (void)order;
    (void)n;
}

void saveReceiptToFile(const char *name, const char *phone,
                       OrderItem order[], int n) {
    (void)name;
    (void)phone;
    (void)order;
    (void)n;
}
