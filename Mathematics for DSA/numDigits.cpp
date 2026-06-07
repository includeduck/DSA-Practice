#include <iostream>
#include <cmath>
using namespace std;

using ULL = unsigned long long;

int numDigits(ULL N)
{
    if (N <= 0) N = -N;
    return floor(log10(N)) + 1;
}

int main()
{
    cout << numDigits(3423723782382324ull);

    return 0;
}