#include <bits/stdc++.h>
using namespace std;

class Solution
{
    string toBin(int n)
    {
        string bin;
        while (n)
        {
            bin.push_back(char(n % 2 + '0'));
            n /= 2;
        }
        reverse(bin.begin(), bin.end());
        return bin;
    }

    string toGray(const string& bin)
    {
        string gray;
        gray.push_back(bin[0]);
        for (int i = 1; i < bin.length(); i++)
        {
            if (bin[i] == bin[i - 1]) gray.push_back('0');
            else gray.push_back('1');
        }
        return gray;
    }

    int toDec(string bin)
    {
        int n = bin.length();
        int dec = 0;
        for (int i = 0; i < n; i++)
        {
            if (bin[n - 1 - i] == '1') dec += (1 << i);
        }
        return dec;
    }

public:
    vector<int> grayCode(int n)
    {
        vector<int> ans;
        for (int i = 0; i < (1 << n); i++)
        {
            string bin = toBin(i);
            while (bin.length() < n) bin = '0' + bin;
            string gray = toGray(bin);
            ans.push_back(toDec(gray));
        }
        return ans;
    }
};

int main()
{
    string b = "0001";

    return 0;
}