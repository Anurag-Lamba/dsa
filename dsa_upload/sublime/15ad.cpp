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

void preorderbetteriterative(node *root)
{
	if (root==NULL)
	{
		return ;
	}
	stack<node *>s;
	node *curr=root;
	while((!s.empty()) || (curr!=NULL))
	{
        while(curr!=NULL)
        {
        	cout<<curr->key<<" ";
        	if (curr->right!=NULL)
        	{
        		s.push(curr->right);
        	}
        	curr=curr->left;
        }
        if (!s.empty())
        {
        	curr=s.top();
        	s.pop();
        }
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
    preorderbetteriterative(root);
	return 0;
}