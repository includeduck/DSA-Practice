#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static bool backspaceCompare(string s, string t)
    {
        stack<char> st1, st2;
        string s2, t2;
        for (char c : s) { if (c == '#') if (!st1.empty()) st1.pop(); else st1.push(c); }
        for (char c : t) { if (c == '#') if (!st2.empty()) st2.pop(); else st2.push(c); }
        while (!st1.empty()) { s2.push_back(st1.top()); st1.pop(); }
        while (!st2.empty()) { t2.push_back(st2.top()); st2.pop(); }
        return t2 == s2;
    }
};

int main()
{
    string s1 = "A#A##AA#";
    string s2 = "A";

    cout << boolalpha << Solution::backspaceCompare(s1, s2);

    return 0;
}