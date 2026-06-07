#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isVowel(char c)
    {
        switch (tolower(c)) { case 'a': case 'e': case 'i': case 'o': case 'u': return true; break; }
        return false;
    }

    int maxFreqSum(string s)
    {
        unordered_map<char, int> freq;
        for (char c : s)
        {
            freq[c]++;
        }

        int maxVowel = 0;
        int maxConst = 0;

        for (const auto& pair : freq)
        {
            if (isVowel(pair.first))
            {
                if (maxVowel < pair.second) maxVowel = pair.second;
            }
            else
            {
                if (maxConst < pair.second) maxConst = pair.second;
            }
        }

        return maxVowel + maxConst;
    }
};

int main()
{
    Solution S;

    string T = "What it meant to me will eventually be a memory of the time when I tried so hard, and got so far";
    cout << S.maxFreqSum(T);

    return 0;
}