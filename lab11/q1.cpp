#include <iostream>
#include "Shopping.h"
using namespace std;

int compare_str(const char *a, const char *b) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] < b[i]) return -1;
        if (a[i] > b[i]) return 1;
        i++;
    }
    if (a[i] == '\0' && b[i] == '\0') return 0;
    if (a[i] == '\0') return -1;
    return 1;
}

bool ShoppingCart::add_firecracker(Firecracker& firecracker, int quantity) {
    if (quantity <= firecracker.quantity) {
        cart[cart_size] = firecracker;
        cart_size++;
        firecracker.quantity -= quantity;
        return true;
    } else {
        return false;
    }
}

bool ShoppingCart::delete_firecracker(const char name[]) {
    for (int i = 0; i < cart_size; i++) {
        if (compare_str(cart[i].name, name) == 0) {
            int j = 0;
            while (cart[i].name[j] != '\0') {
                cart[i].name[j] = '\0';
                j++;
            }
            cart[i].name[j] = '\0';
            quantities[i] = 0;
            return true;
        }
    }
    return false;
}
