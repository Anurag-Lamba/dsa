#include <bits/stdc++.h>
using namespace std;

int prev = INT_MIN;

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

vector<int> verticalOrder(Node *root)
    {
        //Your code here
        map<int,vector<int>>mp;
        queue<pair<Node*,int>>q;
        q.push({root,0});
        while(!q.empty())
        {
            Node* x=q.front().first;
            int y=q.front().second;
            q.pop();
            mp[y].push_back(x->data);
            if(x->left!=NULL)
            {
                q.push({x->left,y-1});
            }
            if(x->right!=NULL)
            {
                q.push({x->right,y+1});
            }
        }
        vector<int>res;
        for(auto i:mp)
        {
            for(int j:i.second)
            {
                res.push_back(j);
            }
        }
        return res;
    }

int main(int argc, char const *argv[])
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    vector<int>res=verticalOrder(root);
    for(int i=0; i<res.size(); i++)
    {
        cout << res[i] <<" ";
    }

    return 0;
}
