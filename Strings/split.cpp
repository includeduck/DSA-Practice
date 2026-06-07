#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> Split(string& S, char del)
{
    string temp;
    vector<string> res;
    int left = 0;
    for (char c : S)
    {
        if (c != del)
        {
            temp += c;
        }
        else
        {
            res.push_back(temp);
            temp.clear();
        }
    }
    res.push_back(temp); // push leftover
    return res;
}

int main()
{
    string s = "There's so much pain in this...";
    vector<string> vec = Split(s, ' ');

    for (const auto& s : vec)
    {
        cout << s << "\n";
    }

    return 0;
}