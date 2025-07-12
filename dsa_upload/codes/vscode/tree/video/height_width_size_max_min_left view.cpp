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

int height(Node *root)
{
    // code here
    if (root == NULL)
    {
        return 0;
    }
    return max(height(root->left) + 1, height(root->right) + 1);
}
int getSize(Node *node)
{
    // Your code here
    if (node == NULL)
    {
        return 0;
    }
    return (1 + getSize(node->left) + getSize(node->right));
}

int findMax(Node *node)
{
    // code here
    if (node == NULL)
    {
        return INT_MIN;
    }
    return max(node->data, max(findMax(node->left), findMax(node->right)));
}
int findMin(Node *node)
{
    // code here
    if (node == NULL)
    {
        return INT_MAX;
    }
    return min(node->data, min(findMin(node->left), findMin(node->right)));
}

int getMaxWidth(Node *node)
{

    // Your code here
    if (node == NULL)
    {
        return 0;
    }
    queue<Node *> q;
    q.push(node);
    int count = 0;
    while (q.size() > 0)
    {
        int s = q.size();
        count = max(count, s);
        for (int i = 0; i < s; i++)
        {
            Node *x = q.front();
            q.pop();
            if (x->left != NULL)
            {
                q.push(x->left);
            }
            if (x->right != NULL)
            {
                q.push(x->right);
            }
        }
    }
    return count;
}

vector<int> leftView(Node *node)
{
    // Your code here
    vector<int> res;
    if (node == NULL)
    {
        return res;
    }
    queue<Node *> q;
    q.push(node);
    while (q.size() > 0)
    {
        int s = q.size();
        res.push_back(q.front()->data);
        for (int i = 0; i < s; i++)
        {
            Node *x = q.front();
            q.pop();
            if (x->left != NULL)
            {
                q.push(x->left);
            }
            if (x->right != NULL)
            {
                q.push(x->right);
            }
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << height(root);
    cout << " " << getSize(root);
    cout << " " << findMax(root);
    cout << " " << findMin(root);
    cout << " " << getMaxWidth(root);

    return 0;
}

// O(n)
// O(h)  //xact h+1
