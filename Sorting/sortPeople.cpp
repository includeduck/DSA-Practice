#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights)
    {
        vector<pair<string, int>> people;

        for (int i = 0; i < heights.size(); i++)
        {
            people.emplace_back(names[i], heights[i]);
        }

        sort(people.begin(), people.end(), [] (auto& a, auto& b) { return a.second > b.second; });

        vector<string> res;
        for (auto [name, height] : people)
        {
            res.push_back(name);
        }

        return res;
    }
};


int main()
{


    return 0;
}