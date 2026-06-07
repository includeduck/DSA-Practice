#include <bits/stdc++.h>
using namespace std;

pair<stack<int>, stack<int>> splitStack(stack<int> &stk)
{
    stack<int> s1, s2;
    int stackSize = stk.size();

    for (int i = 0; i < stackSize / 2; i++)
    {
        s1.push(stk.top()); stk.pop();
    }

    for (int i = 0; i < stackSize / 2; i++)
    {
        s2.push(stk.top()); stk.pop();
    }

    return {s1, s2};
}

int main()
{
    

    return 0;
}