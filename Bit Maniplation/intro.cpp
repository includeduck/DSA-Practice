#include <iostream>
using namespace std;

bool isNegative(int num) { return ((num >> 31) & 1); }

int main()
{
    cout << isNegative(-2);
    cout << "\n";
    cout << isNegative(3);

    return 0;
}