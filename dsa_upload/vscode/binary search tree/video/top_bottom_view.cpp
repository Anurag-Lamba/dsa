#include <bits/stdc++.h>
using namespace std;

int prev = INT_MIN;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int k)
    {
        data = k;
        left = NULL;
        right = NULL;
    }
};

vector<int> top_view(Node *root)
{
    // Your code here
    map<int, int> mp;
    queue<pair<Node *, int>> q;
    q.push({root, 0});
    while (!q.empty())
    {
        Node *x = q.front().first;
        int y = q.front().second;
        q.pop();
        if (mp.find(y) == mp.end())
        {
            mp[y] = x->data;
        }
        if (x->left != NULL)
        {
            q.push({x->left, y - 1});
        }
        if (x->right != NULL)
        {
            q.push({x->right, y + 1});
        }
    }
    vector<int> res;
    for (auto i : mp)
    {
        res.push_back(i.second);
    }
    return res;
}

vector<int> bottom_view(Node *root)
{
    // Your code here
    map<int, int> mp;
    queue<pair<Node *, int>> q;
    q.push({root, 0});
    while (!q.empty())
    {
        Node *x = q.front().first;
        int y = q.front().second;
        q.pop();
        mp[y] = x->data;
        if (x->left != NULL)
        {
            q.push({x->left, y - 1});
        }
        if (x->right != NULL)
        {
            q.push({x->right, y + 1});
        }
    }
    vector<int> res;
    for (auto i : mp)
    {
        res.push_back(i.second);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    vector<int> res = top_view(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout<<endl;
    res = bottom_view(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    return 0;
}
