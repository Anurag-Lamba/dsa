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

vector<int> iterative_postOrder(Node* node) {
        // code here
        vector<int>res;
        stack<Node*>s;
        Node* curr=node;
        while(curr!=NULL || !s.empty())
        {
            while(curr!=NULL)
            {
                s.push(curr);
                s.push(curr);
                curr=curr->left;
            }
            curr=s.top();
            s.pop();
            if(s.empty())
            {
                res.push_back(curr->data);
                return res;
            }
            if(curr==s.top())
            {
                curr=curr->right;
            }
            else
            {
                res.push_back(curr->data);
                curr=NULL;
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
    vector<int>res=postOrder(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    
    return 0;
}

// O(n)
// O(h)  //xact h+1
