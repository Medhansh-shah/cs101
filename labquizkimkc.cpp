#include <iostream>
using namespace std;

int main() {
    int a = 9;
    int b = 5;
    int* p = &a;
    p = &b;
    cout << *p << endl;
    cout << a << endl;
}
