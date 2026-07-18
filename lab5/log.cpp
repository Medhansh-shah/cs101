#include <simplecpp>

long discreteExp(long a, long k, long n)
    return (pow(a, k)%n);
long discreteLog(long a, long b, long n)


main_program
{
    long a, k, n;
    cin >> a >> k >> n;
    long val = discreteExp(a, k, n);
    long found = discreteLog(a, val, n);
    if (found == k)
        cout << "True" << endl;
    else
        cout << "False" << endl;
    return 0;
}
