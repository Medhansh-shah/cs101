#include <simplecpp>
main_program {
    char op, opi = '+';
    float no;
    float s = 0.0;
    while (true) {
        cin >> no >> op;
        if (opi == '+') {
            s += no;
        } else if (opi == '-') {
            s -= no;
        }
        if (op == '?')
            break;
        opi = op;
        }
    cout << s;
}
