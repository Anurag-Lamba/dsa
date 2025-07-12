#include <bits/stdc++.h>
using namespace std;

struct TrieNode
{
    bool isEnd;
    TrieNode *child[26];
    TrieNode()
    {
        isEnd = false;
        for (int i = 0; i < 26; i++)
        {
            child[i] = NULL;
        }
    }
};

bool search(TrieNode *root, string s) // O(n)
{
    TrieNode *node = root;
    for (int i = 0; i < s.length(); i++)
    {
        int index = s[i] - 'A';
        if (node->child[index] == NULL)
        {
            return false;
        }
        node = node->child[index];
    }
    return true;
}

void insert(TrieNode *root, string s) // O(n)
{
    TrieNode *node = root;
    for (int i = 0; i < s.length(); i++)
    {
        int index = s[i] - 'A';
        if (s[i] - 'a' >= 0)
        {
            continue;
        }
        if (node->child[index] == NULL)
        {
            node->child[index] = new TrieNode();
        }
        node = node->child[index];
    }
    node->isEnd = true;
    return;
}

vector<string> CamelCase(int N, vector<string> Dictionary, string Pattern)
{
    // code here
    vector<string> res;
    for (int i = 0; i < Dictionary.size(); i++)
    {
        TrieNode *root = new TrieNode();
        insert(root, Dictionary[i]);
        if (search(root, Pattern))
        {
            res.push_back(Dictionary[i]);
        }
    }
    if (res.size() == 0)
    {
        return {"-1"};
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int N=3;
        vector<string>Dictionary={"WelcomeGeek",
"WelcomeToGeeksForGeeks","GeeksForGeeks"};
 string Pattern="WTG";
      vector<string>res=CamelCase(N,Dictionary,Pattern);
      for(auto x:res)
      {
        cout<<x<<" "<<endl;
      }
    return 0;
}
