#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat)
    {
        int rows = mat.size();
        int cols = mat[0].size();
        vector<int> ans;
        ans.reserve(rows * cols);

        int i = 0, j = 0;
        bool up = true;

        for (int k = 0; k < rows * cols; k++)
        {
            ans.push_back(mat[i][j]);

            if (up)
            {
                if (j == cols - 1)
                {
                    i++;
                    up = false;
                }
                else if (i == 0)
                {
                    j++;
                    up = false;
                }
                else
                {
                    i--;
                    j++;
                }
            }
            else
            {
                if (i == rows - 1)
                {
                    j++;
                    up = true;
                }
                else if (j == 0)
                {
                    i++;
                    up = true;
                }
                else
                {
                    i++;
                    j--;
                }
            }
        }

        return ans;
    }
};

int main()
{
    Solution S;
    vector<vector<int>> mat = 
    {
        {1, 2, 3, 2, 7},
        {4, 5, 6, 1, 9},
        {7, 8, 9, 9, 102}
    };

    vector<int> ans = S.findDiagonalOrder(mat);

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}