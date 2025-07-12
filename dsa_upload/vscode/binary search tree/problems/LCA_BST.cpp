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

Node *func(Node *root, int n1, int n2)
{
    if (root->data >= n1 && root->data <= n2)
    {
        return root;
    }
    else if (root->data < n1 && root->data < n2)
    {
        return func(root->right, n1, n2);
    }
    else
    {
        return func(root->left, n1, n2);
    }
}
Node *LCA(Node *root, int n1, int n2)
{
    // code her
    int a = min(n1, n2);
    int b = max(n1, n2);
    return func(root, a, b);
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << LCA(root, 30, 40)->data;

    return 0;
}