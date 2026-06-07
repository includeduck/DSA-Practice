#include <iostream>
using namespace std;

double sqrtNewton(double N, int iterations = 50)
{
    double r = N / 2.0;
    if (r == 0) return 0;

    for (int i = 0; i < iterations; i++)
    {
        r = 0.5 * (r + (N / r));
    }
    return r;
}

int main()
{
    double N;
    cout << "Enter a number: ";
    cin >> N;

    double result = sqrtNewton(N);
    cout << "Approx sqrt(" << N << ") = " << result << endl;

    return 0;
}
