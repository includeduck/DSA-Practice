#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string shiftingLetters(string s, vector<int>& shifts)
    {
        vector<int> prefix(shifts.size());
        prefix[0] = shifts[0];
        for (int i = 1; i < shifts.size(); i++)
        {
            prefix[i] = prefix[i - 1] + shifts[i];
        }
        
    }
};

int main()
{


    return 0;
}