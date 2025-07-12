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


Node* lca(Node* root ,int n1 ,int n2 )
    {
       //Your code here 
       if(root==NULL)
       {
           return NULL;
       }
       if(root->data==n1 || root->data==n2)
       {
           return root;
       }
       Node* l=lca(root->left,n1,n2);
       Node* r=lca(root->right,n1,n2);
       if(l!=NULL && r!=NULL) 
       {
           return root;
       }
       if(l!=NULL)
       {
           return l;
       }
       if(r!=NULL)
       {
           return r;
       }
       return NULL;
    }

    int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << lca(root,30,40)->data;
    

    return 0;
}