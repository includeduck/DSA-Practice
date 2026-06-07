#include <iostream>
#include <stack>
#include <cmath>
using namespace std;

int calc(int v1, int v2, char sign)
{
    switch (sign)
    {
        case '+': { return v1 + v2; break;  }
        case '-': { return v1 - v2; break; }
        case '/': { return v1 / v2; break; }
        case '*': { return v1 * v2; break; }
        case '$': { return pow(v1, v2); break; }
        default: break;
    }
    return -1;
}

int evaluate(string postfix)
{
    stack<int> stk;
    int result = 0, v1 = 0, v2 = 0;
    for (char C : postfix)
    {
        if (isdigit(C))
        {
            stk.push(C - '0');
        }
        else if (C == '+' || C == '-' || C == '*' || C == '/' || C == '$')
        {
            if (stk.size() < 2)
            {
                cerr << "Error: Not enough operands for operator " << C << endl;
                return -1;
            }
            v2 = stk.top(); stk.pop();
            v1 = stk.top(); stk.pop();
            result = calc(v1, v2, C);
            stk.push(result);
        }
    }
    if (stk.size() != 1)
    {
        cerr << "Error: Invalid postfix expression" << endl;
        return -1;
    }
    return stk.top();
}

int main()
{
    string PF = "123+-";
    cout << evaluate(PF);

    return 0;
}