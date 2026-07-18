#include <simplecpp>
main_program {
    turtleSim();
    int n;
    cout << "Enter no. of spokes of star";
    cin >> n;
    repeat(n) {
        forward(100);
        right(720.0/n);
    }
    wait(10);
}