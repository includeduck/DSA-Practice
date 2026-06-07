#include <iostream>
using namespace std;

class Solution
{
public:
    string reversePrefix(string word, char ch)
    {
        int left, right = 0;
        while (right < word.size() && word[right] != ch) right++;
        if (right == word.size()) return word;
        while (left < right) swap(word[left++], word[right--]);
        return word;
    }
};

int main()
{
    Solution Sol;
    string word = "abcdefg";
    word = Sol.reversePrefix(word, 'd');
    cout << word;

    return 0;
}