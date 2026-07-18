#ifndef SHOPPING_H
#define SHOPPING_H

#include <iostream>
using namespace std;

#define MAX_NAME_SIZE 20
#define MAX_ARRAY_SIZE 10

struct Firecracker {
    char name[MAX_NAME_SIZE];
    int price;
    int quantity;

    
    
Firecracker() {
    name[0] = '\0';
    price = 0;
    quantity = 0;
}

Firecracker(const char n[], int p, int q) {
    int i = 0;
    while (n[i] != '\0' && i < MAX_NAME_SIZE - 1) {
        name[i] = n[i];
        i++;
    }
    name[i] = '\0';
    price = p;
    quantity = q;
}
   
    
    
};

class ShoppingCart {
private:
    Firecracker cart[MAX_ARRAY_SIZE];
    int quantities[MAX_ARRAY_SIZE];
    int cart_size;

public:
ShoppingCart() {
    cart_size = 0;
    for (int i = 0; i < MAX_ARRAY_SIZE; ++i) {
        quantities[i] = 0;
    }
} 

    bool add_firecracker(Firecracker& firecracker, int quantity);
    bool delete_firecracker(const char name[]);
    int checkout();
    void view_cart() const {
        if (cart_size == 0) {
            cout << "Empty" << endl;
            return;
        }

        for (int i = 0; i < cart_size; ++i) {
            int cost = quantities[i] * cart[i].price;
            cout << cart[i].name << ": " << quantities[i]
                 << " * " << cart[i].price << " = " << cost << endl;
        }
    }
};


#endif
