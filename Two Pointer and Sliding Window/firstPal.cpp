#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isPal(string s)
    {
        int left = 0;
        int right = s.length() - 1;

        while (left < right)
        {
            if (s[left++] != s[right--]) return false;
        }

        return true;
    }

    string firstPalindrome(vector<string>& words)
    {
        for (string s : words)
        {
            if (isPal(s)) return s;
        }
        return "";
    }
};

int main()
{


    return 0;
}