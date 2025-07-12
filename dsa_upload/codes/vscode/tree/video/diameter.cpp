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

int func(Node *root, int &res)
{
    if (root == NULL)
    {
        return 0;
    }
    int l = func(root->left, res);
    int r = func(root->right, res);
    res = max(res, l + r + 1);
    return max(l, r) + 1;
}
int diameter(Node *root)
{
    // Your code here
    int res = 0;
    func(root, res);
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << diameter(root);

    return 0;
}

// O(n)
