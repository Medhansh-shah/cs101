#include <simplecpp>
main_program {
    int n;
    cin >> n;
    int n1 = 1, n2 = 1, r;
    while (n2 < n) {
        r = n2 + n1;
        n1 = n2;
        n2 = r;
    }
    cout << r;
}
