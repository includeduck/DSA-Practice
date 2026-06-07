#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

vector<pair<int, int>> getFactors(int N)
{
    int limit = sqrt(N);
    vector<pair<int, int>> factors;
    for (int i = 1; i <= limit; i++)
    {
        int rem = N / i;
        if (N % i == 0)
        {
            factors.emplace_back(i, rem);
        }
    }
    return factors;
}

int main()
{
    int N = 7000;

    for (auto& pair : getFactors(N))
    {
        cout << pair.first << " x " << pair.second << endl;
    }

    return 0;
}