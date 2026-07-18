#include <simplecpp>
main_program {
        turtleSim();
        int n;
        cout << "Enter cloves: " << endl;
        cin >> n;
        repeat(n) {
            repeat(270) {
                    forward(1);
                    right(1);
            }
            repeat(270) {
                    forward(0.5);
                    left(1);
            }
            right(360.0/n);
        }
        getClick();
}
