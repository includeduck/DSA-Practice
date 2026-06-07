#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static string removeKdigits(string num, int k)
    {
        if (num.length() == k) return "0";

        stack<char> stk;
        for (char c : num)
        {
            while (!stk.empty() && k > 0 && c < stk.top())
            {
                stk.pop();
                k--;
            }
            stk.push(c);
        }

        while (k > 0 && !stk.empty())
        {
            stk.pop();
            k--;
        }

        string result;
        while (!stk.empty())
        {
            result.push_back(stk.top());
            stk.pop();
        }
        reverse(result.begin(), result.end());

        int i = 0;
        while (i < result.size() && result[i] == '0') i++;
        result = result.substr(i);

        return result.empty() ? "0" : result;
    }
};

int main()
{
    string S = "9999000";
    cout << Solution::removeKdigits(S, 3);

    return 0;
}