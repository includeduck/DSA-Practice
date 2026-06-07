#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int divisorSubstrings(int num, int k)
    {
        string _num = to_string(num);
        int kbeauty = 0;
        for (int i = 0; i <= _num.size() - k; i++)
        {
            string temp = _num.substr(i, k);
            int val = stoi(temp);
            if (val != 0 && num % val == 0) kbeauty++;
        }
        return kbeauty;
    }
};

int main()
{


    return 0;
}