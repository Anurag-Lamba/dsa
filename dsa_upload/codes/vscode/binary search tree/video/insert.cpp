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

Node *insert(Node *root, int x)
{
    // Your code here
    Node *curr = root;
    Node *parent = NULL;
    Node *temp = new Node(x);
    while (curr != NULL)
    {
        parent = curr;
        if (curr->data == x)
        {
            return root;
        }
        else if (curr->data < x)
        {
            curr = curr->right;
        }
        else
        {
            curr = curr->left;
        }
    }
    if (parent == NULL)
    {
        return temp;
    }
    else if (parent->data < x)
    {
        parent->right = temp;
    }
    else
    {
        parent->left = temp;
    }
    return root;
}

void inorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
    return;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(40);
    root->left->left = new Node(10);
    inorder(insert(root, 50));
    return 0;
}
