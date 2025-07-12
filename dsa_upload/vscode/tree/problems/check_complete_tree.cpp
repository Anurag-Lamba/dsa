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

bool isCompleteBT(Node *node)
{
    // code here
    if (node == NULL)
    {
        return true;
    }
    queue<Node *> q;
    q.push(node);
    while (q.size() > 0 && q.front() != NULL)
    {
        q.push(q.front()->left);
        q.push(q.front()->right);
        q.pop();
    }
    while (q.empty() == false)
    {
        if (q.front() != NULL)
        {
            return false;
        }
        q.pop();
    }
    return true;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << isCompleteBT(root);

    return 0;
}

// O(logn*logn) //see time complexity analysis
