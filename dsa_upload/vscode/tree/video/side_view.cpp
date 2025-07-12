#include <bits/stdc++.h>
using namespace std;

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

vector<int> leftView(Node *node)
{
    // Your code here
    vector<int> res;
    if (node == NULL)
    {
        return res;
    }
    queue<Node *> q;
    q.push(node);
    while (q.size() > 0)
    {
        int s = q.size();
        res.push_back(q.front()->data);
        for (int i = 0; i < s; i++)
        {
            Node *x = q.front();
            q.pop();
            if (x->left != NULL)
            {
                q.push(x->left);
            }
            if (x->right != NULL)
            {
                q.push(x->right);
            }
        }
    }
    return res;
}
vector<int> rightView(Node *node)
{
    // Your Code here
    vector<int> res;
    if (node == NULL)
    {
        return res;
    }
    queue<Node *> q;
    q.push(node);
    while (q.size() > 0)
    {
        int s = q.size();
        for (int i = 0; i < s; i++)
        {
            Node *x = q.front();
            q.pop();
            if (x->left != NULL)
            {
                q.push(x->left);
            }
            if (x->right != NULL)
            {
                q.push(x->right);
            }
            if (i == s - 1)
            {
                res.push_back(x->data);
            }
        }
    }
    return res;
}
int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<int> res = leftView(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout<<"\n";
    vector<int>res1=rightView(root);
for (int i = 0; i < res1.size(); i++)
    {
        cout << res1[i] << " ";
    }
    return 0;
}

// O(n)
// O(n)
