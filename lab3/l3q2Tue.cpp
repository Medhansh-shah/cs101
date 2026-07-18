#include <simplecpp>
main_program {
    int x;
    cin >> x;
    int n = 0;
    while (x != 1) {
        if (x%2 == 0)
            x = x/2;
        else
            x = 3*x + 1;
        n++;
    }
    cout << n;
}
