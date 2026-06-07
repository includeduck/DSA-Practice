#include <string>
#include <unordered_map>
#include <algorithm>
#include <climits>
#include <functional>

using namespace std;

class Solution
{
public:
    int findMinStep(string board, string hand)
    {
        sort(hand.begin(), hand.end());
        unordered_map<string, int> memo;

        function<int(string, string)> dfs = [&](string b, string h) -> int
        {
            if (b.empty()) return 0;
            if (h.empty()) return INT_MAX;

            string key = b + "#" + h;
            if (memo.count(key)) return memo[key];

            int ans = INT_MAX;

            for (int i = 0; i < h.size(); i++)
            {
                if (i > 0 && h[i] == h[i - 1]) continue;
                string newHand = h.substr(0, i) + h.substr(i + 1);

                for (int j = 0; j <= b.size(); j++)
                {
                    if (j > 0 && b[j-1] == h[i]) { }
                    else if (j < b.size() && b[j] == h[i]) {}
                    else
                    {
                        if (!(j > 0 && j < b.size() && b[j-1] == b[j])) continue;
                    }

                    string newBoard = b.substr(0, j) + h[i] + b.substr(j);
                    newBoard = removeConsecutive(newBoard);

                    int steps = dfs(newBoard, newHand);
                    if (steps != INT_MAX)
                    {
                        ans = min(ans, 1 + steps);
                    }
                }
            }

            memo[key] = ans;
            return ans;
        };

        int result = dfs(board, hand);
        return result == INT_MAX ? -1 : result;
    }

private:
    string removeConsecutive(string s)
    {
        bool changed = true;
        while (changed)
        {
            changed = false;
            string temp;
            int i = 0;

            while (i < s.size())
            {
                int j = i;
                while (j < s.size() && s[j] == s[i]) j++;

                if (j - i >= 3)
                {
                    changed = true;
                }
                else
                {
                    temp += s.substr(i, j - i);
                }
                i = j;
            }
            s = temp;
        }
        return s;
    }
};