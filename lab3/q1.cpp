#include <simplecpp>
main_program {
    int y;
    char p;
    int rn;
    cin >> y >> p >> rn;
    if (y == 25) {
        if (p == 'B') {
            cout << "First year Bachelors student";
        } else if (p == 'M') {
            cout << "First year Masters student";
        } else if (p == 'D') {
            cout << "First year PhD student";
        }
    } else if (y == 24) {
        if (p == 'B') {
            cout << "Second year Bachelors student";
        } else if (p == 'M') {
            cout << "Second year Masters student";
        } else if (p == 'D') {
            cout << "Second year PhD student";
        }
    } else if (y == 23) {
        if (p == 'B') {
            cout << "Third year Bachelors student";
        } else if (p == 'M') {
            cout << "Third year Masters student";
        } else if (p == 'D') {
            cout << "Third year PhD student";
        }
    } else if (y == 22) {
        if (p == 'B') {
            cout << "Fourth year Bachelors student";
        } else if (p == 'M') {
            cout << "Fourth year Masters student";
        } else if (p == 'D') {
            cout << "Fourth year PhD student";
        }
    }
}
