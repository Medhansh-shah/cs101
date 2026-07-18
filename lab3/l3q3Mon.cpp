#include<simplecpp>
main_program{
    float x1, y1, x2, y2, a, b;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> a >> b;
    float m, c;
    if (x2 == x1) {
        if (a == x1)
            cout << "True";
        else
            cout << "False";
    } else {
        m = (y2 - y1)/(x2 - x1);
        c = y2 - (m*x2);
        if  (b == ((m*a) + c)) {
            cout << "True";
        } else {
            cout << "False";
        }
    }
}
