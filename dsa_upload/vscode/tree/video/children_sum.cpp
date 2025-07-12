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

bool children_sum(Node *node)
{
    // Your Code here
    if(node==NULL)
    {
        return true;
    }
    int count=0;
    if(children_sum(node->left) && children_sum(node->right))
    {
       count++;
    }
    int x=0,y=0;
    if(node->left!=NULL)
    {
       x=node->left->data;
    }
    if(node->right!=NULL)
    {
       y=node->right->data;
    }
    if(node->data==x+y || (x==0 && y==0))
    {
        count++;
    }
    return (count==2);
}
int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout<<children_sum(root);
    return 0;
}

// O(n)
// O(n)
