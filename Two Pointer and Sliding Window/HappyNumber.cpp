#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int change(int n)
    {
        int sum = 0;
        while (n > 0)
        {
            int temp = n % 10;
            sum += temp * temp;
            n /= 10;
        }
        return sum;
    }

    bool isHappy(int n)
    {
        unordered_map<int, int> freq;
        while (n != 1 && freq[n] == 0)
        {
            freq[n]++;
            n = change(n);
        }
        if (n == 1) return true;
        else return false;
    }
};

/*

// Floyd's Cycle Finding Algorithm //
------------------------------------

int change(int n)
{
    int sum = 0;
    while (n > 0)
    {
        int temp = n % 10;
        sum += temp * temp;
        n /= 10;
    }
    return sum;
}

bool isHappy(int n)
{
    int slow = n;
    int fast = change(n);

    while (fast != 1 && slow != fast)
    {
        slow = change(slow);
        fast = change(change(fast));
    }

    return fast == 1;
}

*/

int main()
{
    Solution Sol;
    int N = 83;
    if (Sol.isHappy(N)) cout << "Happy\n";
    else cout << "Not Happy\n";

    return 0;
}