#include <simplecpp>
main_program {
    turtleSim();
    int n;
    cin >> n;
    float l, h ;
    l = 200.0;
    h = 20.0;
    left(180);
    forward(100);
    right(90);
    repeat(n) {
        repeat(4) {
            repeat(2) {
               forward(h);
                right(90);
                forward(l);
                right(90);
            }
            forward(h);
        }
        right(45);
        forward(sqrt(0.01*l*l*2));
        right(45);
        forward(l*0.80);
        right(45);
        forward(sqrt(0.01*l*l*2));
        right(135);
        forward(l);
        right(135);
        forward(sqrt(0.01*l*l*2));
        left(45);
        l = l*0.8;
        h = h*0.8;
    }
    wait(30);
}