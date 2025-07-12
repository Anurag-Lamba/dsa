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

int getSize(Node *node)
{
    // Your code here
    if (node == NULL)
    {
        return 0;
    }
    return max(node->data, max(getSize(node->left), getSize(node->right)));
}

int dfs(vector<vector<int>> &v, int node, vector<bool> &visited)
{
    visited[node] = true;
    int count = 0;
    for (int i = 0; i < v[node].size(); i++)
    {
        if (visited[v[node][i]] == false)
        {
            count = max(count, dfs(v, v[node][i], visited));
        }
    }
    return count + 1;
}
int minTime(Node *root, int target)
{
    // Your code goes here
    int n = getSize(root);
    vector<vector<int>> v(n);
    queue<Node *> q;
    q.push(root);

    while (q.size() > 0)
    {
        int s = q.size();
        for (int i = 0; i < s; i++)
        {
            Node *x = q.front();
            q.pop();
            if (x->left != NULL)
            {
                q.push(x->left);
                v[x->data - 1].push_back(x->left->data - 1);
                v[x->left->data - 1].push_back(x->data - 1);
            }
            if (x->right != NULL)
            {
                q.push(x->right);
                v[x->data - 1].push_back(x->right->data - 1);
                v[x->right->data - 1].push_back(x->data - 1);
            }
        }
    }
    vector<bool> visited(n, false);
    return dfs(v, target - 1, visited) - 1;
}

int height(Node *root)
{
    // code here
    if (root == NULL)
    {
        return 0;
    }
    return max(height(root->left) + 1, height(root->right) + 1);
}


int func(Node *root, int target,int&dist,int &res)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->data==target)
    {
        res=max(res,height(root)-1);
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


int mysol(Node* root, int target) 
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
    cout << minTime(root, 40);

    return 0;
}
