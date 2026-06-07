#include <iostream>
using namespace std;

class Solution
{
public:
    static string reverseWords(string s)
    {
        int p1 = 0, p2 = 0;
        string rev = s;

        while (p1 < rev.length())
        {
            while (p2 < rev.length() && rev[p2] != ' ') p2++;

            int left = p1, right = p2 - 1;
            while (left < right)
            {
                swap(rev[left++], rev[right--]);
            }

            p1 = p2;
            while (p1 < rev.length() && rev[p1] == ' ') p1++;
            p2 = p1;
        }

        return rev;
    }
};

int main()
{
    string s = "Hello, World!";
    cout << "\nNew Str = " << Solution::reverseWords(s);

    return 0;
}