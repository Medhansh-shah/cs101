#include <simplecpp>
main_program {
    float no, r;
    cout << "Enter a number: ";
    cin >> no;
    if (no >= 0) {
        r = sqrt(no);
    } else {
        r = sqrt(-no);
    }
    cout << r << endl;
}