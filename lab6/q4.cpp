#include <iostream>
using namespace std;

int calc(char op, char expr1, char expr2) {
    if (op == '+') {
        return int(expr1) + int (expr2) - (2*int('0'));
    } else if (op == '-') {
        return int(expr1) - int(expr2);
    } else if (op == '*') {
        return (int(expr1) - int('0'))*(int(expr2) - int('0'));
    } else {
        return 0;
    }
}

int func(char ch1 = '#', char ch2 = '#', char ch3 = '#') {
        if (ch1 == '#' && ch2 == '#' && ch3 == '#') {
            cin >> ch1 >> ch2 >> ch3;
        } else if (ch1 == '#' && ch2 == '#') {
            cin >> ch3;
        } else {
            cin >> ch2 >> ch3;
        }
        if (ch2 == '+' || ch2 == '-' || ch2 == '*') {
            cout << func(ch2);
            return 0;
        }
        if (ch3 == '+' || ch3 == '-' || ch3 == '*') {
            cout << func(ch3);
            return 0;
        }
        if (ch1 == '+' || ch1 == '-' || ch1 == '*') {
            return calc(ch1, ch2, ch3);
        } else {
            return 0;
        }
}

int main() {
    func();
}
