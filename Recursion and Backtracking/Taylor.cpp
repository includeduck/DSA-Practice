#include <iostream>
#include <iomanip>
using namespace std;

double e(int x, int n)
{
    static double p = 1, f = 1;
    double r;

    if (n == 0) return 1;

    r = e(x, n - 1);
    p *= x;
    f *= n;
    return r + (p / f);
}

int main()
{
    cout << setprecision(7);
    cout << "Taylor of f(x) = e^x: " << e(1, 100);

    return 0;
}