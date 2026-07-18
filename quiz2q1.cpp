#include<simplecpp>

main_program{
    int a = 5;
    int b = 9;
    int* p = &a;
    int* q = &b;
    *p = b;
    b = 8;
    q = p;
    cout << a << endl;
    cout << b << endl;
    cout << *p << endl;
    cout << *q << endl;
}
