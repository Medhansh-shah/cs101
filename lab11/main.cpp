#include "Shopping.h"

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

int main() {
    Firecracker firecrackers[] = {
        Firecracker("Anar", 50, 100),
        Firecracker("Phuljhari", 20, 200),
        Firecracker("Chakri", 30, 150),
        Firecracker("Rocket", 100, 50),
        Firecracker("Bomb", 75, 80)
    };

    ShoppingCart cart;
    char command[20];

    while (true) {
        cin >> command;

        if (compare_str(command, "add") == 0) {
            char name[MAX_NAME_SIZE];
            int quantity;
            cin >> name >> quantity;

            bool found = false;
            for (int i = 0; i < 5; ++i) {
                if (compare_str(firecrackers[i].name, name) == 0) {
                    found = true;
                    if (cart.add_firecracker(firecrackers[i], quantity))
                        cout << quantity << " " << name << " added to cart." << endl;
                    else
                        cout << "-1" << endl;
                    cart.view_cart();
                    break;
                }
            }
            if (!found) cout << "-1" << endl;
        }

        else if (compare_str(command, "delete") == 0) {
            char name[MAX_NAME_SIZE];
            cin >> name;
            if (cart.delete_firecracker(name))
                cout << name << " deleted" << endl;
            else
                cout << "-1" << endl;
            cart.view_cart();
        }

        else if (compare_str(command, "checkout") == 0) {
            int total = cart.checkout();
            if (total == -1)
                cout << "Cart is Empty." << endl;
            else
                cout << "Total: " << total << endl;
        }

        else if (compare_str(command, "exit") == 0) {
            cout << "Exiting the program." << endl;
            break;
        }
    }
}

