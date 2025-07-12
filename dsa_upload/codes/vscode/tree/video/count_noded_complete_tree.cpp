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

int count(Node *root)
{
    // Your code here
    if(root==NULL)
    {
        return 0;
    }
    int l=0;
    Node* x=root;
    while(x->left!=NULL)
    {
        l++;
        x=x->left;
    }
     int r=0;
    x=root;
    while(x->right!=NULL)
    {
        r++;
        x=x->right;
    }
    if(l==r)
    {
        return pow(2,l+1)-1;
    }
    else
    {
        return 1+count(root->left)+count(root->right);
    }
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << count(root);

    return 0;
}

// O(logn*logn) //see time complexity analysis
