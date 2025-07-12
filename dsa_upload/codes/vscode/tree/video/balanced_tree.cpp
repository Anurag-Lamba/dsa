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
int func(Node* root)
    {
        if(root==NULL)
        {
            return 0;
        }
        int x=func(root->left);
        int y=func(root->right);
        if(x==-1 || y==-1 || abs(x-y)>1)
        {
            return -1;
        }
        return max(1+x,1+y);
        
        
    }
    bool isBalanced(Node *root)
    {
        //  Your Code here
        return (func(root)!=-1);
    }

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout<<isBalanced(root);
    return 0;
}

// O(n)
// O(n)
