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

vector<vector<int>> levelOrder(Node *node)
{
    // Your code here
    vector<vector<int>> res;
    if (node == NULL)
    {
        return res;
    }
    queue<Node *> q;
    q.push(node);
    q.push(NULL);
    vector<int> y;
    while (q.size() > 1)
    {
        Node *x = q.front();
        q.pop();
        if (x == NULL)
        {
            res.push_back(y);
            q.push(NULL);
            y.clear();
            continue;
        }
        y.push_back(x->data);
        if (x->left != NULL)
        {
            q.push(x->left);
        }
        if (x->right != NULL)
        {
            q.push(x->right);
        }
    }
    res.push_back(y);
    return res;
}

// vector<vector<int>> levelOrder(Node* node)
// {
//   Your code here
//   vector<vector<int>>res;
//       if(node==NULL)
//       {
//           return res;
//       }
//       queue<Node *>q;
//       q.push(node);
//       vector<int>y;
//       while(q.size()>0)
//       {
//         int s=q.size();
//         for(int i=0;i<s;i++)
//         {
//           Node *x=q.front();
//           q.pop();
//           y.push_back(x->data);
//           if(x->left!=NULL)
//           {
//               q.push(x->left);
//           }
//           if(x->right!=NULL)
//           {
//               q.push(x->right);
//           }
//         }
//         res.push_back(y);
//         y.clear();

//       }
//       return res;
// }

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<vector<int>> res = levelOrder(root);
    for (int i = 0; i < res.size(); i++)
    {
        for (auto u : res[i])
        {
            cout << u << " ";
        }
        cout << "\n";
    }

    return 0;
}

// O(n)
// O(n)
