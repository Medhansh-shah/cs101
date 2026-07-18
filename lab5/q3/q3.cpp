#include <simplecpp>

void pythagoreanTree (int depth, float len) {
    for (int i = 0; i < 4; i++) {
        forward(len); right(90);
    }
    if (depth==0) return;
    forward(len);
    left(45);
    pythagoreanTree(depth-1, len/sqrt(2));
    right(90); forward(len/sqrt(2));
    pythagoreanTree(depth-1, len/sqrt(2));
    forward(-len/sqrt(2)); left(45);
    forward(-len);
}

main_program {
    turtleSim();
    int n, s;
    cin >> n >> s;
    hide(); penUp();
    forward(-s/2); left(90);
    forward(-249); penDown();
    pythagoreanTree(n, s/sqrt(2));
    getClick();
}
