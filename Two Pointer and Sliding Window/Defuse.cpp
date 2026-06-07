#include <bits/stdc++.h>
using namespace std;

// BRUTE-FORCE (O(n * k))

// class Solution
// {
// public:
//     vector<int> decrypt(vector<int>& code, int k)
//     {
//         int n = code.size();
//         vector<int> key(n, 0);

//         if (k == 0)
//         {
//             return key;
//         }

//         else if (k > 0)
//         {
//             for (int i = 0; i < n; i++)
//             {
//                 int sum = 0;
//                 for (int j = 1; j <= k; j++)
//                 {
//                     sum += code[(i + j) % n];
//                 }
//                 key[i] = sum;
//             }
//         }

//         else
//         {
//             k = -k;
//             for (int i = 0; i < n; i++)
//             {
//                 int sum = 0;
//                 for (int j = 1; j <= k; j++)
//                 {
//                     sum += code[(i - j + n) % n];
//                 }
//                 key[i] = sum;
//             }
//         }

//         return key;
//     }
// };


// SLIDING-WINDOW (O(n))
class Solution
{
public:
    vector<int> decrypt(vector<int>& code, int k)
    {
        int n = code.size();
        vector<int> res(n, 0);

        if (k == 0) return res;

        int sum = 0;

        if (k > 0)
        {
            for (int i = 1; i <= k; ++i)
            {
                sum += code[i % n];
            }

            for (int i = 0; i < n; ++i)
            {
                res[i] = sum;
                sum -= code[(i + 1) % n];
                sum += code[(i + k + 1) % n];
            }
        }
        else
        {
            k = -k;

            for (int i = 1; i <= k; ++i)
            {
                sum += code[(n - i + n) % n];
            }

            for (int i = 0; i < n; ++i)
            {
                res[i] = sum;
                sum -= code[(i - k + n) % n];
                sum += code[i];
            }
        }

        return res;
    }
};

int main()
{
    Solution Sol;
    vector<int> code = { 2, 4, 9, 3 };
    int k = -2;
    vector<int> key = Sol.decrypt(code, k);

    for (int& n : key)
    {
        cout << n << " ";
    }

    return 0;
}