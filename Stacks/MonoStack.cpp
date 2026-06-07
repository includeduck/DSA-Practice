#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> monotonicDecreasing(vector<int>& nums)
{
    int n = nums.size();
    stack<int> st;
    vector<int> result(n);

    for (int i = 0; i < n; ++i)
    {
        while (!st.empty() && st.top() < nums[i])
        {
            st.pop();
        }

        if (!st.empty())
        {
            result[i] = st.top();
        }
        else
        {
            result[i] = INT_MIN;
        }

        st.push(nums[i]);
    }

    result.erase(result.end() - 1);
    return result;
}

int main()
{
    vector<int> nums = {3, 1, 4, 1, 5, 9, 2, 6};
    vector<int> result = monotonicDecreasing(nums);
    reverse(result.begin(), result.end());

    cout << "Monotonic decreasing stack: ";
    for (int val : result)
    {
        if (val > INT_MIN) cout << val << " ";
    }
    cout << endl;

    return 0;
}