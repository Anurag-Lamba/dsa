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
        return;
    }
    inorder(root->left, res);
    res.push_back(root->data);
    inorder(root->right, res);
    return;
}
vector<int> inOrder(Node *root)
{
    // Your code here
    vector<int> res;
    inorder(root, res);
    return res;
}


vector<int> iterative_inOrder(Node* root)
    {
        //code here
        vector<int>res;
        stack<Node*>s;
        Node* curr=root;
        while(curr!=NULL || !s.empty())
        {
            while(curr!=NULL)
            {
                s.push(curr);
                curr=curr->left;
            }
            curr=s.top();
            s.pop();
            res.push_back(curr->data);
            curr=curr->right;
        }
        return res;
    }

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<int>res=inOrder(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    
    return 0;
}

// O(n)
// O(h)  //xact h+1
