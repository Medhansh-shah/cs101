#include <simplecpp>
main_program {
    int n, a, d;
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter d: ";
    cin >> d;
    float s = 0.0;
    while (n > 0) {
        s = s + (1.0/(a + (n-1)*d));
        n = n - 1;
    }
    cout << s;
}