/*
    Time Complexity : O(Sum(A[i]))
    Space Complexity : O(Sum(A[i]))

    where 'Sum(A[i])' is the sum of size of all words 'A[i]'.
 */

// Trie data structure class.
struct trieNode
{
    struct trieNode *child[26];
    bool isEnding;
};
// Function to check if this word has all prefixes in array.
bool allPrefixed(struct trieNode *root, string word)
{
    struct trieNode *pCrawl = root;
    for (char c : word)
    {
        int i = c - 'a';
        pCrawl = pCrawl->child[i];
        if (pCrawl == NULL || pCrawl->isEnding == false)
        {
            return false;
        }
    }
    return true;
}

string completeString(int n, vector<string> &a)
{

    string ans = "";
    struct trieNode *root = newTrieNode();

    for (string word : a)
        insert(root, word);

    for (string word : a)
    {
        if (!allPrefixed(root, word))
            continue;
        if (ans.size() < word.size())
        {
            ans = word;
        }
        else if (ans.size() == word.size() && word < ans)
        {
            ans = word;
        }
    }
    if (ans.size() == 0)
    {
        ans = "None";
    }
    return ans;
}
