#include <bits/stdc++.h>
using namespace std;

struct TrieNode
{
    int isEnd;
    TrieNode *child[26];
    TrieNode()
    {
        isEnd = 0;
        for (int i = 0; i < 26; i++)
        {
            child[i] = NULL;
        }
    }
};

int search(TrieNode *root, string s) // O(n)
{
    TrieNode *node = root;
    for (int i = 0; i < s.length(); i++)
    {
        int index = s[i] - 'a';
        if (node->child[index] == NULL)
        {
            return -1;
        }
        node = node->child[index];
    }
    return node->isEnd;
}

void insert(TrieNode *root, string s) // O(n)
{
    TrieNode *node = root;
    for (int i = 0; i < s.length(); i++)
    {
        int index = s[i] - 'a';
        if (node->child[index] == NULL)
        {
            node->child[index] = new TrieNode();
        }
        node = node->child[index];
    }
    node->isEnd++;
    return;
}
string mostFrequentWord(string arr[], int n)
{
    // code here
    TrieNode *root = new TrieNode();
    unordered_set<string> s;
    for (int i = 0; i < n; i++)
    {
        insert(root, arr[i]);
    }
    int res = -1;
    string ss;
    for (int i = 0; i < n; i++)
    {
        if (s.find(arr[i]) == s.end())
        {
            int x = search(root, arr[i]);
            if (x >= res)
            {
                ss = arr[i];
                res = x;
                s.insert(arr[i]);
            }
        }
    }
    return ss;
}

int main(int argc, char const *argv[])
{
    string arr[] = {"geeks", "for", "geeks"};
    cout << mostFrequentWord(arr, 3);
    return 0;
}

// HEAP SOLN

// struct cmp
// {
//     bool operator()(pair<string, pair<int, int>> p1, pair<string, pair<int, int>> p2)
//     {
//         if (p1.second.first == p2.second.first)
//         {
//             return (p1.second.second < p2.second.second);
//         }
//         return (p1.second.first < p2.second.first);
//     }
// };
// string mostFrequentWord(string arr[], int n)
// {
//     // code here
//     priority_queue<pair<string, pair<int, int>>, vector<pair<string, pair<int, int>>>, cmp> pq;
//     unordered_map<string, int> s;
//     for (int i = n - 1; i >= 0; i--)
//     {
//         if (s.find(arr[i]) == s.end())
//         {
//             pq.push({arr[i], {1, i}});
//             s[arr[i]] = 1;
//         }
//         else
//         {
//             int x = s[arr[i]];
//             pq.push({arr[i], {x + 1, i}});
//             s[arr[i]] = x + 1;
//         }
//     }
//     // while(!pq.empty())
//     // {
//     //     cout<<pq.top().first<<" "<<pq.top().second.first<<" "<<pq.top().second.second<<endl;
//     //     pq.pop();
//     // }
//     return pq.top().first;
// }
