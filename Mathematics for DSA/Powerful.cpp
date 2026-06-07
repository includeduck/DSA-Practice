#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> powerfulIntegers(int x, int y, int bound)
    {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int i = x; i <= bound; i++)
        {
            mp[i] = 1;
        }
        for (int i = y; i <= bound; i++)
        {
            if (mp.find(i) != mp.end())
            {
                ans.push_back(i);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};

int main()
{

    return 0;
}