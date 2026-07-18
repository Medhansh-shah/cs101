#include <simplecpp>

int factorial(int n) {
    if (n == 0) return 1;
    else return n*factorial(n-1);
}
main_program {
    int n;
    cin >> n;
    cout << factorial(n);
}
