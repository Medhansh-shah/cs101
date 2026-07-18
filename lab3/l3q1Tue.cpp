#include<simplecpp>

main_program{
    float x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;
    float l1 = sqrt( ((x1 - x2)*(x1 - x2)) + ((y1 - y2)*(y1 - y2)) );
    float l2 = sqrt( ((x2 - x3)*(x2 - x3)) + ((y2 - y3)*(y2 - y3)) );
    float l3 = sqrt( ((x3 - x1)*(x3 - x1)) + ((y3 - y1)*(y3 - y1)) );
    if (l1 == l2) {
        cout << "True";
    } else if (l2 == l3) {
        cout << "True";
    } else if (l3 == l1) {
        cout << "True";
    } else {
        cout << "False";
    }
}
