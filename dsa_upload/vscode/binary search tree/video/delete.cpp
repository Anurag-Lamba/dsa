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



// My sol
// Node* insert(Node* root, Node* x)
// {
//     // Your code here
//     Node* curr=root;
//     Node* parent=NULL;
//     while(curr!=NULL)
//     {
//         parent=curr;
//         if(curr->data==x->data)
//         {
//             return root;
//         }
//         else if(curr->data<x->data)
//         {
//             curr=curr->right;
//         }
//         else
//         {
//             curr=curr->left;
//         }
//     }
//     if(parent==NULL)
//     {
//         return NULL;
//     }
//     else if(parent->data<x->data)
//     {
//         parent->right=x;
//     }
//     else
//     {
//         parent->left=x;
//     }
//     return root;
// }


// Node *deleteNode(Node *root, int x)
// {
//     // your code goes here
//     if(root==NULL)
//     {
//         return NULL;
//     }
//     Node* curr=root;
//     Node* res=NULL;
//     Node* parent=NULL;
//     while(curr!=NULL)
//     {
//         parent=curr;
//         if(curr->data==x)
//         {
//             res=curr;
//             break;
//         }
//         else if(curr->data<x)
//         {
//             curr=curr->right;
//         }
//         else
//         {
//             curr=curr->left;
//         }
//     }
//     if(res==NULL)
//     {
//         return root;
//     }
//     if(res==root)
//     {
//         if(res->left==NULL && res->right==NULL)
//        {
//            res=NULL;
//            return res;
//         }
//         if(res->left!=NULL && res->right==NULL)
//         {
//             return res->left;
//         }
//         if(res->left==NULL && res->right!=NULL)
//         {
//             return res->right;
//         }
//         if(res->left!=NULL && res->right!=NULL)
//         {
//             return insert(res->right,res->left);
//         }
        
//     }
//     if(res->left==NULL && res->right==NULL)
//     {
//         res=NULL;
//         return root;
//     }
//     if(res->left!=NULL && res->right==NULL)
//     {
//         if(parent->left==res)
//         {
//             parent->left=res->left;
//             return root;
//         }
//         if(parent->right==res)
//         {
//             parent->right=res->left;
//             return root;
//         }
//     }
//     if(res->left==NULL && res->right!=NULL)
//     {
//         if(parent->left==res)
//         {
//             parent->left=res->right;
//             return root;
//         }
//         if(parent->right==res)
//         {
//             parent->right=res->right;
//             return root;
//         }
//     }
//     if(res->left!=NULL && res->right!=NULL)
//     {
//             insert(root,res->left);
//             insert(root,res->right);
//             return root;
//     }
//     return NULL;
// }



Node* getSuccessor(Node* root)
{
    root=root->right;
    while(root!=NULL && root->left!=NULL)
    {
        root=root->left;
    }
    return root;
}
Node *deleteNode(Node *root, int x) 
 {
    // your code goes here
    if(root==NULL)
    {
        return NULL;
    }
    else if(root->data<x)
    {
        root->right=deleteNode(root->right,x);
    }
    else if(root->data>x)
    {
        root->left=deleteNode(root->left,x);
    }
    else
    {
        if(root->right==NULL)
        {
            Node* temp=root->left;
            return temp;
        }
        else if(root->left==NULL)
        {
            Node* temp=root->right;
            return temp;
        }
        else
        {
            Node* successor=getSuccessor(root);
            root->data=successor->data;
            root->right=deleteNode(root->right,successor->data);
        }
    }
    return root;
}

void inorder(Node* root)
{
    if(root==NULL)
    {
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
    return ;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(40);
    root->left->left = new Node(10);
    inorder(deleteNode(root, 10));
    return 0;
}


//O(h)
