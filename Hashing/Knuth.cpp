#include <iostream>
#include <unordered_set>
using namespace std;

string scramble(string str)
{
    for (char& C : str)
    {
        C += 1;
    }
    return str;
}

string unscramble(string str)
{
    for (char& C : str)
    {
        C -= 1;
    }
    return str;
}

int main()
{
    string s = "Wasay";
    cout << unscramble(scramble(s));

    return 0;
}