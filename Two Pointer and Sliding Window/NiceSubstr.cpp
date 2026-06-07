#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

class Solution
{
public:
    static string longestNiceSubstring(const string& s)
    {
        return helper(s, 0, s.size() - 1);
    }

private:
    static string helper(const string& s, int start, int end)
    {
        if (end - start + 1 < 2) return "";

        unordered_set<char> chars;

        for (int i = start; i <= end; ++i) chars.insert(s[i]);

        for (int i = start; i <= end; ++i)
        {
            char c = s[i];
            
            if (chars.count(tolower(c)) && chars.count(toupper(c))) continue;

            string left = helper(s, start, i - 1);
            string right = helper(s, i + 1, end);

            return (left.length() >= right.length()) ? left : right;
        }

        return s.substr(start, end - start + 1);
    }
};

int main()
{
    string s = "YazaAay";
    string news = Solution::longestNiceSubstring(s);
    cout << news << endl;

    return 0;
}