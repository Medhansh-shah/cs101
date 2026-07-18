#include <simplecpp>
main_program {
    turtleSim();
    int nSides;
    cout << "Enter no. of sides:";
    cin >> nSides;
    repeat(nSides) {
        forward(100);
        right(360.0/nSides);
    }
    wait(10);
}