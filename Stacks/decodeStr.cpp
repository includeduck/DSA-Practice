#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string decodeString(string s)
    {
        stack<int> counts;
        stack<string> results;
        string res = "";
        int num = 0;

        for (char c : s)
        {
            if (isdigit(c))
            {
                num = num * 10 + (c - '0');
            }
            else if (c == '[')
            {
                counts.push(num);
                results.push(res);

                num = 0;
                res = "";
            }
            else if (c == ']')
            {
                string temp = res;
                res = results.top();
                results.pop();

                int repeat = counts.top();
                counts.pop();

                for (int i = 0; i < repeat; i++) res += temp;
            }
            else
            {
                res += c;
            }
        }

        return res;
    }
};

int main()
{


    return 0;
}