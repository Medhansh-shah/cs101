#include <iostream>
using namespace std;

struct timeStruct {
    int hours, minutes;
};

timeStruct addTime(timeStruct t1, timeStruct t2) {
    timeStruct res;
    if (t1.hours + t2.hours > 24) {
        res.hours = t1.hours + t2.hours - 24;
    } else {
        res.hours = t1.hours + t2.hours;
    }
    if (t1.minutes + t2.minutes > 60) {
        res.minutes = (t1.minutes + t2.minutes) - 60;
        res.hours++;
    } else {
        res.minutes = t1.minutes + t2.minutes;
    }
    return res;
}

timeStruct subtractTime(timeStruct t1, timeStruct t2) {
    timeStruct res;
    res.hours = t1.hours - t2.hours;
    if (res.hours < 0) res.hours = -res.hours;
    if (t1.minutes < t2.minutes) {
        res.minutes = 60 + (t1.minutes - t2.minutes);
        res.hours--;
    } else {
        res.minutes = t1.minutes - t2.minutes;
    }
    return res;
}

int main() {
    int h, m;
    cin >> h >> m;
    timeStruct initTime = {h, m};
    timeStruct finalTime;
    int t;
    cin >> t;
    int op;
    cin >> op;
    cin >> h >> m;
    timeStruct inter = {h, m};
    if (op == 1)
        finalTime = addTime(initTime, inter);
    else if  (op == 2)
        finalTime = subtractTime(initTime, inter);
    for (int i =  0; i < t - 1; i++) {
        cin >> op;
        cin >> h >> m;
        inter = {h, m};
        if (op == 1)
            finalTime = addTime(finalTime, inter);
        else if (op == 2)
            finalTime = subtractTime(finalTime, inter);
    }
    if (finalTime.minutes == 0)
        cout << finalTime.hours << ":00" << endl;
    else if (finalTime.hours == 0)
        cout << finalTime.hours << "00:" << finalTime.minutes << endl;
    else if (finalTime.minutes == 0 && finalTime.hours == 0)
        cout << "00:00" << endl;
    else
        cout << finalTime.hours << ":" << finalTime.minutes << endl;
}