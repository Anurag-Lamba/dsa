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


vector<int> merge(Node *root1, Node *root2)
    {
       //Your code here
       vector<int>res;
    stack<Node*>s1;
    stack<Node*>s2;
    while(1)
    {
        if(root1!=NULL)
        {
            s1.push(root1);
            root1=root1->left;
        }
        else if(root2!=NULL)
        {
            s2.push(root2);
            root2=root2->left;
        }
        else if(!s1.empty() && !s2.empty())
        {
            root1=s1.top();
            root2=s2.top();
            if(root1->data==root2->data)
            {
                res.push_back(root1->data);
                res.push_back(root1->data);
                root1=root1->right;
                 root2=root2->right;
                 s1.pop();
                 s2.pop();
             }
             else if(root1->data<root2->data)
             {
                 res.push_back(root1->data);
                 s1.pop();
                 root1=root1->right;
                 root2=NULL;
             }
             else
             {
                 res.push_back(root2->data);
                 s2.pop();
                 root2=root2->right;
                 root1=NULL;
             }
         }
         else if(s2.empty() && !s1.empty())
         {
             root1=s1.top();
             res.push_back(root1->data);
             root1=root1->right;
             s1.pop();
         }
         else if(!s2.empty() && s1.empty())
         {
             root2=s2.top();
             res.push_back(root2->data);
             root2=root2->right;
             s2.pop();
         }
         else
         {
             break;
         }
    }
       return res;
    }

int main(int argc, char const *argv[])
{
    Node *root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(40);
    root->left->left = new Node(10);
    Node *root1 = new Node(30);
    root1->left = new Node(20);
    root1->right = new Node(40);
    vector<int>res=merge(root, root1);
    for(int i=0; i<res.size(); i++)
    {
        cout<<res[i]<<" "<<endl;
    }
    return 0;
}
