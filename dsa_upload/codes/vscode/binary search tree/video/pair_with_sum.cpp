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

int func(Node *root, int target, unordered_set<int> &s)
{
    if (root == NULL)
    {
        return 0;
    }
    if (func(root->left, target, s) == 1)
    {
        return 1;
    }
    s.insert(root->data);
    if (s.find(target - root->data) != s.end())
    {
        return 1;
    }
    if (func(root->right, target, s) == 1)
    {
        return 1;
    }
    return 0;
}
int isPairPresent(Node *root, int target)
{
    // add code here.
    unordered_set<int> s;
    return func(root, target, s);
}
int main(int argc, char const *argv[])
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    cout<<isPairPresent(root,5);

    return 0;
}

// BASIC IDEA
//  inorder traversal will be a sorted array of nodes
//  find swapped nodes
// interchange them