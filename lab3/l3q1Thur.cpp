#include<simplecpp>

main_program{
    int a, b, c;
    cin >> a >> b >> c;
    if (a%b == 0 && a%c == 0) {
        cout << "True";
    } else if (b%a == 0 && b%c == 0) {
        cout << "True";
    } else if (c%a == 0 && c%b == 0) {
        cout << "True";
    } else {
        cout << "False";
    }
}
