#include <bits/stdc++.h>
using namespace std;

bool isVowel(char c)
{
    return tolower(c) == 'a' || tolower(c) == 'e' || tolower(c) == 'i' || tolower(c) == 'o' || tolower(c) == 'u';
}

void revVow(string &s)
{
    int left = 0;
    int right = s.length() - 1;

    while (left < right)
    {
        while (left < right && !(isVowel(s[left]))) left++;
        while (left < right && !(isVowel(s[right]))) right--;

        if (left < right)
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
}

int main()
{
    string s = "Wasay Tariq";
    revVow(s);
    cout << s << "\n";

    return 0;
}