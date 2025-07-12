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

bool search(Node* root, int x)
{
    // Your code here
    Node* curr=root;
    while(curr!=NULL)
    {
        if(curr->data==x)
        {
            return true;
        }
        else if(curr->data<x)
        {
            curr=curr->right;
        }
        else
        {
            curr=curr->left;
        }
    }
    return false;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(40);
    root->left->left = new Node(10);
    cout<<search(root,50);
    return 0;
}


//O(h) if unbalanced
//O(logn) if balanced