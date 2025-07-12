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


void func(Node *root, int k,vector<int>&res)
{
    if(root==NULL)
    {
        return ;
    }
    if(k==0)
  {
      res.push_back(root->data);
      return ;
  }
  func(root->left,k-1,res);
  func(root->right,k-1,res);
}
vector<int> Kdistance(struct Node *root, int k)
{
  // Your code here
  vector<int>res;
  func(root,k,res);
  return res;
}


int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    vector<int>res=Kdistance(root,2);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    
    return 0;
}