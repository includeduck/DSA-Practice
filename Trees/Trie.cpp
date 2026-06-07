#include <iostream>
#include <string>
#include <vector>

using namespace std;

class TrieNode
{
public:
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode()
    {
        for (int i = 0; i < 26; ++i)
        {
            children[i] = nullptr;
        }
        isEndOfWord = false;
    }
};

class Trie
{
    TrieNode* root;

public:
    Trie()
    {
        root = new TrieNode();
    }

    ~Trie()
    {
        delete root;
    }

    void insert(const string& word)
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
        curr->isEndOfWord = true;
    }

    bool search(const string& word)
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
        return curr->isEndOfWord;
    }

    void print()
    {
        print(root);
    }

private:
    void print(TrieNode* node, int level = 0)
    {
        for (int i = 0; i < 26; ++i)
        {
            if (node->children[i] != nullptr)
            {
                cout << level << "-" << (char)('a' + i) << endl;
                print(node->children[i], level + 1);
            }
        }
    }
};

int main()
{
    Trie trie;
    trie.insert("hello");
    trie.insert("world");
    trie.insert("helloworld");
    trie.insert("hell");
    trie.insert("hellllllllll");
    trie.insert("helllllllll");
    trie.insert("hellllllll");
    trie.insert("helllllll");
    trie.insert("hellllll");
    trie.insert("helllll");
    trie.insert("hellll");
    trie.insert("helll");
    trie.insert("hell");
    trie.insert("hel");
    trie.insert("he");
    trie.insert("h");

    cout << "Searching for \"helloworld\": " << (trie.search("helloworld") ? "true" : "false") << endl;
    cout << "Searching for \"hellllllllll\": " << (trie.search("hellllllllll") ? "true" : "false") << endl;
}