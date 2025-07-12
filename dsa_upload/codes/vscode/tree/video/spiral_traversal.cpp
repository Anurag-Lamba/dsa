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

vector<int> findSpiral(Node *node)
{
    // Your code here
    vector<int> res;
    if (node == NULL)
    {
        return res;
    }
    deque<Node *> q;
    q.push_back(node);
    int a = 1;
    while (q.size() > 0)
    {
        int s = q.size();
        if (a == 1)
        {
            for (int i = 0; i < s; i++)
            {
                Node *x = q.front();
                q.pop_front();
                res.push_back(x->data);
                if (x->right != NULL)
                {
                    q.push_back(x->right);
                }
                if (x->left != NULL)
                {
                    q.push_back(x->left);
                }
            }
        }
        else
        {
            for (int i = 0; i < s; i++)
            {
                Node *x = q.back();
                q.pop_back();
                res.push_back(x->data);
                if (x->left != NULL)
                {
                    q.push_front(x->left);
                }
                if (x->right != NULL)
                {
                    q.push_front(x->right);
                }
            }
        }
        a = (a + 1) % 2;
    }
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<int> res = findSpiral(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}