/*
    Time complexity: O(N * L)
        insert - O(len of word)
        countWordsEqualTo - O(len of word)
        countWordsStartingWith - O(len of word)
        erase - O(len of word)
    Space complexity: O(N * L)
    Where 'N' = the numbers of words
    'L' = longest word in words
*/
#include <bits/stdc++.h>
using namespace std;

struct TrieNode
{
    TrieNode *children[26];
    int wordCount;
    int prefixCount;

    TrieNode()
    {
        for (int i = 0; i < 26; i++)
        {
            children[i] = NULL;
        }
        wordCount = 0;
        prefixCount = 0;
    }
    ~TrieNode()
    {
        for (int i = 0; i < 26; i++)
        {
            if (children[i] != NULL)
            {
                delete children[i];
            }
        }
    }
};

class Trie
{
public:
    TrieNode *root;

    Trie()
    {
        root = new TrieNode();
    }
    ~Trie()
    {
        delete root;
    }

    void insert(string &word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            int index = word[i] - 'a';

            if (curr->children[index] == NULL)
            {
                curr->children[index] = new TrieNode();
            }
            curr = curr->children[index];
            curr->prefixCount++;
        }
        curr->wordCount++;
    }

    int countWordsEqualTo(string &word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            int index = word[i] - 'a';

            if (curr->children[index] == NULL)
            {
                return 0;
            }
            curr = curr->children[index];
        }
        return curr->wordCount;
    }

    int countWordsStartingWith(string &word)
    {
        TrieNode *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            int index = word[i] - 'a';

            if (curr->children[index] == NULL)
            {
                return 0;
            }
            curr = curr->children[index];
        }
        return curr->prefixCount;
    }

    void erase(string &word)
    {
        TrieNode *curr = root;
        TrieNode *toBeDeleted = NULL;
        for (int i = 0; i < word.length(); i++)
        {
            int index = word[i] - 'a';
            TrieNode *parent = curr;
            curr = curr->children[index];
            curr->prefixCount--;
        }
        curr->wordCount--;
    }
};

int main()
{
    Trie t;
    string w1 = "human";
    string w2 = "human";
    string w3 = "hungry";
    t.insert(w1);
    t.insert(w2);
    t.insert(w3);
    string w = "hu";
    cout << t.countWordsStartingWith(w) << endl;
    return 0;
}