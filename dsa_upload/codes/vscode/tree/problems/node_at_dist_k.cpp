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

void func(Node *root, int x, int k, unordered_set<Node *> &s, vector<Node *> &path)
{
    if (root == NULL)
    {
        return;
    }
    path.push_back(root);
    if (root->left == NULL && root->right == NULL)
    {
        if (x >= k)
        {
            s.insert(path[x - k]);
        }
        return;
    }
    if (root->left != NULL)
    {
        func(root->left, x + 1, k, s, path);
        path.pop_back();
    }
    if (root->right != NULL)
    {
        func(root->right, x + 1, k, s, path);
        path.pop_back();
    }
    return;
}
int printKDistantfromLeaf(Node *root, int k)
{
    // Add your code here.
    unordered_set<Node *> s;
    vector<Node *> path;
    int x = 0;
    func(root, x, k, s, path);
    return s.size();
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << printKDistantfromLeaf(root, 1);
    return 0;
}