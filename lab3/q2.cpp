#include<simplecpp>

main_program{
    int x;
    float m;
    cin >> x >> m;
    float g = (x+1)/2;
    while ((g*g - x) > m) {
        g = 0.5*(g + (x/g));
    }
    cout << g;
}
