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

void inorder(Node *root, vector<int> &res)
{
    if (root == NULL)
    {
        res.push_back(-1);
        return;
    }
    res.push_back(root->data);
    inorder(root->left, res);
    inorder(root->right, res);
    return;
}
vector<int> serialize(Node *root)
{
    // Your code here
    vector<int> res;
    inorder(root, res);
    return res;
}

// Function to deserialize a list and construct the tree.
Node *func(vector<int> &a, int &index)
{
    if (index == a.size())
    {
        return NULL;
    }
    int val = a[index];
    index++;
    if (val == -1)
    {
        return NULL;
    }
    Node *root = new Node(val);
    root->left = func(a, index);
    root->right = func(a, index);
    return root;
}
Node *deSerialize(vector<int> &a)
{
    // Your code here
    int index = 0;
    return func(a, index);
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<int> res = serialize(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout<<deSerialize(res)->data;

    return 0;
}

// O(n)
// O(h)  //xact h+1
