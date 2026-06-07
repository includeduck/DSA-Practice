#include <iostream>
using namespace std;

class Trie {
public:
    int words;

    struct TrieNode
    {
        TrieNode* children[26];
        bool endOfWord;

        TrieNode(char c = '\0') : endOfWord(false)
        {
            for (int i = 0; i < 26; i++)
            {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;
    
    Trie()
    {
        root = new TrieNode();
    }
    
    void insert(string word)
    {
        TrieNode* curr = root;
        for (int i = 0; i < word.length(); ++i)
        {
            int index = word[i] - 'a';
            if (curr->children[index] == nullptr)
            {
                curr->children[index] = new TrieNode();
            }
            curr = curr->children[index];
        }
        curr->endOfWord = true;
    }
    
    bool search(string word)
    {
        TrieNode* curr = root;
        for (int i = 0; i < word.length(); ++i)
        {
            int index = word[i] - 'a';
            if (curr->children[index] == nullptr)
            {
                return false;
            }
            curr = curr->children[index];
        }
        return curr->endOfWord;
    }
    
    bool startsWith(string prefix)
    {
        TrieNode* curr = root;
        for (int i = 0; i < prefix.length(); ++i)
        {
            int index = prefix[i] - 'a';
            if (curr->children[index] == nullptr)
            {
                return false;
            }
            curr = curr->children[index];
        }
        return true;
    }
};

int main()
{


    return 0;
}