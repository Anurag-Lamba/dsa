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

pair<int, int> func(Node *root)
{
    if (root == NULL)
    {
        return {0, 0};
    }
    pair<int, int> l = func(root->left);
    pair<int, int> r = func(root->right);
    return {max(l.first, l.second) + max(r.first, r.second), l.first + r.first + root->data};
}
int getMaxSum(Node *root)
{
    // Add your code here
    pair<int, int> res = func(root);
    return max(res.first, res.second);
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << getMaxSum(root);
    return 0;
}