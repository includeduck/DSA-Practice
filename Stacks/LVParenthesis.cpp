#include <bits/stdc++.h>
using namespace std;

int longestValidParenthesis(string S)
{
    stack<int> stk;
    stk.push(-1);
    int result = 0;

    for (int i = 0; i < S.length(); i++)
    {
        if (S[i] == '(')
        {
            stk.push(i);
        }
        else
        {
            stk.pop();
            if (stk.empty())
            {
                stk.push(i);
            }
            else
            {
                int length = i - stk.top();
                result = max(result, length);
            }
        }
    }
    return result;
}

int main()
{
    string S = "(()))()";
    cout << longestValidParenthesis(S);


    return 0;
}