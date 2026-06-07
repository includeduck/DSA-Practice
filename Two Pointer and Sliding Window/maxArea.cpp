#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static int maxArea(vector<int>& height)
    {

        int left = 0;
        int right = height.size() - 1;
        int max_area = 0;

        while (left < right)
        {
            int leftHeight = height[left];
            int rightHeight = height[right];

            int H = min(leftHeight, rightHeight);
            int W = right - left;
            
            int area = H * W;

            if (max_area < area) max_area = area;
            
            if (leftHeight < rightHeight)
            {
                left++;
            }
            else
            {
                right--;
            }
        }

        return max_area;
    }
};

int main()
{
    vector<int> heights = {1,8,6,2,5,4,8,3,7};
    cout << Solution::maxArea(heights);

    return 0;
}