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

int findd(Node *root, int &res)
{
    if (root == NULL)
    {
        return 0;
    }
    int l = findd(root->left, res);
    int r = findd(root->right, res);
    res = max(res, l + r + root->data);
    res = max(res, l + root->data);
    res = max(res, r + root->data);
    res = max(res, root->data);
    return max(root->data, max(l, r) + root->data);
}
int findMaxSum(Node *root)
{
    // Your code goes here
    int res = INT_MIN;
    ;
    findd(root, res);
    return res;
}


int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout<<findMaxSum(root);
    return 0;
}