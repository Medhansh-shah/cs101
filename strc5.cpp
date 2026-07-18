#include <iostream>
#include <cmath>
using namespace std;

struct Disk {
    double cx, cy, r;
};

bool checkPairIntersect(Disk d1, Disk d2) {
    double centerSep = sqrt(((d1.cx - d2.cx)*(d1.cx - d2.cx)) + ((d1.cy - d2.cy)*(d1.cy - d2.cy)));
    if (centerSep <= (d1.r + d2.r)) {
        return true;
    } else {
        return false;
    }
}

void readData(Disk* d, int n) {
    for (int i = 0; i < n; i++) {
        cin >> d[i].cx;
        cin >> d[i].cy;
        cin >> d[i].r;
    }
}

int main() {
    int n;
    cin >> n;
    Disk d[n];
    readData(d, n);

}
