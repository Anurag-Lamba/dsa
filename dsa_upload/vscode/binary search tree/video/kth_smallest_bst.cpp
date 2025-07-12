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

struct nnode
{
    int data;
    nnode *left;
    nnode *right;
    int lcount;
    int size;

    nnode(int val)
    {
        data = val;
        left = right = NULL;
        lcount = 0;
        size = 0;
    }
};

void func(nnode *node, Node *root)
{
    if (root == NULL)
    {
        return;
    }
    node->size++;
    if (root->left != NULL)
    {
        node->left = new nnode(root->left->data);
        func(node->left, root->left);
        node->lcount += node->left->size;
        node->size += node->left->size;
    }
    if (root->right != NULL)
    {
        node->right = new nnode(root->right->data);
        func(node->right, root->right);
        node->size += node->right->size;
    }
    // cout<<node->data<<" "<<node->lcount<<" "<<node->size<<"\n";
    return;
}

int findd(nnode *node, int k)
{
    if (node == NULL)
    {
        return -1;
    }
    if (node->lcount + 1 == k)
    {
        return node->data;
    }
    else if (node->lcount + 1 < k)
    {
        return findd(node->right, k - node->lcount - 1);
    }
    else
    {
        return findd(node->left, k);
    }
}
int KthSmallestElement(Node *root, int k)
{
    // add code here.
    nnode *node = new nnode(root->data);
    func(node, root);

    return findd(node, k);
}

int main(int argc, char const *argv[])
{
    Node* root=new Node(2);
    root->left=new Node(1);
    root->right=new Node(3);
    cout<<KthSmallestElement(root,2);
    return 0;
}
