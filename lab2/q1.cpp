#include <simplecpp>
main_program {
        int vx, vy, vz;
        int bx, by, bz;
        int rx, ry, rz;
        int q;
        cin >> q;
        cout << endl;
        cin >> vx >> vy >> vz;
        cout << endl;
        cin >> bx >> by >> bz;
        cout << endl;
        rx = (vy*bz) - (vz*by);
        ry = (vz*bx) - (bz*vx);
        rz = (vx*by) - (bx*vy);
        cout << q*rx << " " << q*ry << " " << q*rz;
}