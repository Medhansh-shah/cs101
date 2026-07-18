#include <simplecpp>
main_program {
    turtleSim();
    penUp();
    right(180);
    forward(250);
    right(90);
    forward(250);
    right(90);
    penDown();
    int n, m;
    cout << "Enter no. of squares in a row:" << endl;
    cin >> n;
    cout << "Enter length of each square: " << endl;
    cin >> m;
    repeat(n) {
        repeat(n) {
            repeat(4) {
                forward(m);
                right(90);
            }
            penUp();
            forward(m + ((500.0 - n*m)/(n-1)));
            penDown();
        }
        penUp();
        right(90);
        forward(m + ((500.0 - n*m)/(n-1)));
        right(90);
        forward(((500.0 - n*m)/(n-1)) + 500);
        right(180);
        penDown();
    }
    hide();
    getClick();
}