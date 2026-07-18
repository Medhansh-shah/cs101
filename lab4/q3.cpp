#include <simplecpp>
main_program
{
    turtleSim();
    float x0, x1, scale, stepsize;
    cin >> x0 >> x1 >> scale >> stepsize;
    float theta = arctangent(cos(x0));
    left(theta);
    float var = x0*scale;
    float dx = 0.0;
    float length = 0.0;
    while (var <= x1*scale) {
        dx = scale*stepsize*cosine(theta);
        forward(scale*stepsize);
        var += dx;
        length += stepsize;
        left(arctangent(cos(var/scale)) - theta);
        theta = arctangent(cos(var/scale));
    }
    cout << length;
    getClick();
}
