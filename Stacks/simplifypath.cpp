#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string simplifyPath(string path)
    {
        stack<string> stk;
        string temp;
        string result;
        vector<string> parts;

        for (int i = 0; i <= path.size(); i++)
        {
            if (i == path.size() || path[i] == '/')
            {
                if (!temp.empty())
                {
                    if (temp == ".")
                    {
                        // do nothing
                    }
                    else if (temp == "..")
                    {
                        if (!stk.empty()) stk.pop();
                    }
                    else
                    {
                        stk.push(temp);
                    }
                }
                temp.clear();
            }
            else
            {
                temp += path[i];
            }
        }

        while (!stk.empty())
        {
            parts.push_back(stk.top());
            stk.pop();
        }

        reverse(parts.begin(), parts.end());

        for (string &dir : parts)
        {
            result += "/" + dir;
        }

        return result.empty() ? "/" : result;
    }
};

int main()
{
    Solution Sol;
    string p = "/home//foo/bruh/../bruhh";
    cout << Sol.simplifyPath(p);
    return 0;
}