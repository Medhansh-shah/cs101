#include <simplecpp>
main_program { 
    int n, t;
    cout << "Enter length: " << endl;
    cin >> n;
    cout << "Enter thickness: " << endl;
    cin >> t;
    repeat((n-t)/2) {
        repeat((n-t)/2) {
           cout << " ";
        }
        repeat(t) {
            cout << "1";
        }
        repeat((n-t)/2) {
           cout << " ";
        }
        cout << endl;
    }
    repeat(t) {
        repeat(n) {
            cout << "1";
        }
        cout << endl;
    }
    repeat((n-t)/2) {
        repeat((n-t)/2) {
           cout << " ";
        }
        repeat(t) {
            cout << "1";
        }
        repeat((n-t)/2) {
           cout << " ";
        }
        cout << endl;
    }
}