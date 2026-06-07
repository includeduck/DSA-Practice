#include <iostream>
using namespace std;

int power(int m, int n)
{
    if (m == 0) return 0;
    if (n == 0) return 1;
    return power(m, n - 1) * m;
}

int new_power(int m, int n)
{
    if (n == 0) return 1;
    if (n % 2 == 0)
    {
        return new_power(m * m, n / 2);
    }
    else
    {
        return m * new_power(m * m, (n - 1) / 2);
    }
}

int main()
{
    cout << new_power(10, 4);

    return 0;
}