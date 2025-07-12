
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
    Node * bToDLL(Node *root)
    {
        // your code here
        static Node * prev=NULL;
        if(root==NULL)
        {
            return NULL;
        }
        Node* head=bToDLL(root->left);
        if(prev==NULL)
        {
            head=root;
        }
        else
        {
            root->left=prev;
            prev->right=root;
        }
        prev=root;
        bToDLL(root->right);
        return head;
        
    }

    int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout<<bToDLL(root)->data;
    return 0;
}