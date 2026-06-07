#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

void sieveOfEratosthenes(int n)
{
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    int limit = sqrt(n);

    for (int p = 2; p <= limit; ++p)
    {
        if (isPrime[p])
        {
            for (int i = p * p; i <= n; i += p)
            {
                isPrime[i] = false;
            }
        }
    }

    // Output the primes
    cout << "Prime numbers up to " << n << ":\n";
    for (int i = 2; i <= n; ++i)
    {
        if (isPrime[i])
        {
            cout << i << " ";
        }
    }
    cout << '\n';
}

int main()
{
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    sieveOfEratosthenes(n);

    return 0;
}
