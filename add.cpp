#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 9;
    int *p = &a, *q = &b;
    *p = b;
    b = 8;
    q = p;
    cout << a << endl;
    cout << b << endl;
    cout << *p << endl;
    cout << *q << endl;
}
