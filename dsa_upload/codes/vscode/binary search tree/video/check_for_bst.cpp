#include <bits/stdc++.h>
using namespace std;

int prev=INT_MIN;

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


// bool func(Node *root, int mini, int maxi)
// {
//     if (root == NULL)
//     {
//         return true;
//     }
//     if (root->left != NULL)
//     {
//         // cout<<root->data<<" "<<mini<<" "<<maxi<<"\n";
//         if (root->left->data <= mini || root->left->data >= root->data)
//         {
//             return false;
//         }
//     }
//     if (root->right != NULL)
//     {
//         // cout<<root->data<<" "<<mini<<" "<<maxi<<"\n";;
//         if (root->right->data >= maxi || root->right->data <= root->data)
//         {
//             return false;
//         }
//     }
//     return (func(root->left, mini, root->data) && func(root->right, root->data, maxi));
// }
// bool isBST(Node *root) // my slution
// {
//     // Your code here
//     return func(root, INT_MIN, INT_MAX);
// }



bool isBST(Node *root)
{
    // Your code here
    static int prev = INT_MIN;
    if (root == NULL)
    {
        return true;
    }
    if (isBST(root->left) == false)
    {
        return false;
    }
    if (root->data <= prev)
    {
        return false;
    }
    prev = root->data;
    return isBST(root->right);
}
int main(int argc, char const *argv[])
{
    Node *root = new Node(2);
    root->left = new Node(1);
    root->right = new Node(3);
    cout << isBST(root);

    // inorder traversal will be a sorted array of nodes
    return 0;
}
