#include<bits/stdc++.h>
using namespace std;

struct node
{
    int key;
    node *left;
    node *right;
	node(int k)
	{
		key=k;
		left=NULL;
		right=NULL;
	}
};

void serialize(node *root,vector<int>&v)
{
	if (root==NULL)
	{
		v.push_back(-1);
		return ;
	}
	v.push_back(root->key);
	serialize(root->left,v);
	serialize(root->right,v);
	return ;
}

void inorderiterative(node *root)
{
	stack<node *>s;
	node *curr=root;
	while((curr!=NULL) || (!s.empty()))
	{
        while(curr!=NULL)
        {
        	s.push(curr);
        	curr=curr->left;
        }
        curr=s.top();
        s.pop();
        cout<<curr->key<<" ";
        curr=curr->right;
	}
	
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	root->left->left=new node(40);
	root->left->right=new node(50);
	root->right=new node(30);
    // root->right->left=new node(40);
    // root->right->left->left=new node(60);
    // root->right->right=new node(50);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    inorderiterative(root);
	return 0;
}