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

vector<int> levelOrder(Node *node)
{
    vector<int>res;
      if(node==NULL)
      {
          return res;
      }
      queue<Node *>q;
      q.push(node);
      while(!q.empty())
      {
          Node *x=q.front();
          q.pop();
          res.push_back(x->data);
          if(x->left!=NULL)
          {
              q.push(x->left);
          }
          if(x->right!=NULL)
          {
              q.push(x->right);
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
    vector<int>res=levelOrder(root);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    
    return 0;
}

// O(n)
// O(n)  
