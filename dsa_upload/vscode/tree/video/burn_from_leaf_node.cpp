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

int func(Node *root, int target,int&dist,int &res)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->data==target)
    {
        dist=0;
        return 1;
    }
    int ldist=-1,rdist=-1;
    int lh=func(root->left,target,ldist,res);
    int rh=func(root->right,target,rdist,res);
    if(ldist!=-1)
    {
        dist=ldist+1;
        res=max(res,dist+rh);
    }
    if(rdist!=-1)
    {
        dist=rdist+1;
        res=max(res,lh+dist);
    }
    return max(lh,rh)+1;
}

int burnTime(Node *root, int target)
{
    // Your code goes here
    int dist=-1,res=0;
    func(root,target,dist,res);
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->left->left = new Node(60);
    root->left->left->left->left = new Node(70);
    cout<<burnTime(root, 50);

    return 0;
}
