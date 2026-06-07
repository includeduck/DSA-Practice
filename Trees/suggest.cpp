#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord)
    {
        vector<vector<string>> result;
        sort(products.begin(), products.end());
        string prefix;
        for (char c : searchWord)
        {
            prefix.push_back(c);
            auto it = lower_bound(products.begin(), products.end(), prefix);
            vector<string> suggestions;
            for (auto jt = it; jt != products.end() && suggestions.size() < 3; ++jt)
            {
                if (jt->compare(0, prefix.size(), prefix) == 0) suggestions.push_back(*jt);
                else break;
            }
            result.push_back(move(suggestions));
        }
        return result;
    }
};

int main()
{
    // minimal test
    Solution s;
    vector<string> products = {"mobile","mouse","moneypot","monitor","mousepad"};
    string searchWord = "mouse";
    auto res = s.suggestedProducts(products, searchWord);
    for (auto &vec : res)
    {
        for (auto &w : vec) cout << w << " ";
        cout << "\n";
    }
    return 0;
}