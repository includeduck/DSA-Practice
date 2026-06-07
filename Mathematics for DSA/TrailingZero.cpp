#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static int trailingZeroes(int n)
    {
        int count = 0;
        for (int i = 5; n / i > 0; i *= 5)
        {
            count += n / i;
        }
        return count;
    }
};

int main()
{
    cout << Solution::trailingZeroes(100);

    return 0;
}