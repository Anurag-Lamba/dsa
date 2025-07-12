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

void postorder(Node *root, vector<int> &res)
{
    if (root == NULL)
    {
        return;
    }
    postorder(root->left, res);
    postorder(root->right, res);
    res.push_back(root->data);
    return;
}
vector<int> postOrder(Node *root)
{
    // Your code here
    vector<int> res;
    postorder(root, res);
    return res;
}

Node *func(int in[], int pre[], int i1, int j1, int i2, int j2)
{
    if (i1 > j1 || i2 > j2)
    {
        return NULL;
    }
    Node *root = new Node(pre[i2]);
    int index = -1;
    for (int k = i1; k <= j1; k++)
    {
        if (in[k] == pre[i2])
        {
            index = k;
            break;
        }
    }
    root->left = func(in, pre, i1, index - 1, i2 + 1, i2 + index - i1);
    root->right = func(in, pre, index + 1, j1, i2 + index - i1 + 1, j2);
    return root;
}
Node *buildTree(int in[], int pre[], int n)
{
    // Code here
    return func(in, pre, 0, n - 1, 0, n - 1);
}

int main(int argc, char const *argv[])
{
    int N = 6;
    int inorder[] = {3, 1, 4, 0, 5, 2};
    int preorder[] = {0, 1, 3, 4, 2, 5};
    vector<int> res = postOrder(buildTree(inorder,preorder,N));
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}
