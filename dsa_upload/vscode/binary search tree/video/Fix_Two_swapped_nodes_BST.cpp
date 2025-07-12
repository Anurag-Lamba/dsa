#include <bits/stdc++.h>
using namespace std;

int prev = INT_MIN;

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

void inorder(Node *root, vector<int> &res)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left, res);
    res.push_back(root->data);
    inorder(root->right, res);
}

// Node *correctBST(Node *root)  //MY SOLUTION
// {
//     // code here
//     vector<int> res;
//     inorder(root, res);
//     if (res.size() == 1 && res.size() == 2)
//     {
//         return root;
//     }
//     int a, b;
//     int c = 0;
//     for (int i = 0; i < res.size() - 1; i++)
//     {
//         if (res[i] >= res[i + 1])
//         {
//             if (c == 0)
//             {
//                 a = res[i];
//                 b = res[i + 1];
//                 c = 1;
//             }
//             else
//             {
//                 b = res[i + 1];
//             }
//         }
//     }
//     queue<Node *> q;
//     q.push(root);
//     int count = 0;
//     while (q.empty() == false)
//     {
//         Node *x = q.front();
//         q.pop();
//         if (x->data == a)
//         {
//             x->data = b;
//             count++;
//         }
//         else if (x->data == b)
//         {
//             x->data = a;
//             count++;
//         }
//         if (count == 2)
//         {
//             return root;
//         }
//         if (x->left != NULL)
//         {
//             q.push(x->left);
//         }
//         if (x->right != NULL)
//         {
//             q.push(x->right);
//         }
//     }
//     return root;
// }

void swap_nodes_bst(Node *root, Node *&prev, Node *&first, Node *&second) // BEST SOLUTION
{
    if (root == NULL)
    {
        return;
    }
    swap_nodes_bst(root->left, prev, first, second);
    if (prev != NULL && root->data <= prev->data)
    {
        if (first == NULL)
        {
            first = prev;
        }
        second = root;
        // cout<<first->data<<" "<<second->data<<"\n";
    }
    prev = root;
    swap_nodes_bst(root->right, prev, first, second);
    return;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    Node *prev = NULL;
    Node *first = NULL;
    Node *second = NULL;
    swap_nodes_bst(root, prev, first, second);

    return 0;
}

// BASIC IDEA
//  inorder traversal will be a sorted array of nodes
//  find swapped nodes
// interchange them