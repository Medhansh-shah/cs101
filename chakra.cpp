#include <simplecpp>
main_program {
    turtleSim();
    repeat(360) {
        forward(1); //for circle gen
        right(1);
    }
    int spokeIndex;
    cout << "Enter spoke index from 1 - 20" << endl;
    cin >> spokeIndex;
    repeat(360/spokeIndex) {
        right(90);
        forward(100);
        right(180);
        forward(100);
        right(90);
        repeat(spokeIndex) {
            forward(1);
            right(1);
        }
    }
    hide();
    getClick();
}
