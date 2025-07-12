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

int diameter(node* root)
{
	static int res=0;
	if (root==NULL)
	{
		return 0;
	}
	int l=diameter(root->left);
	int r=diameter(root->right);
	res=max(res,l+r+1);
	cout<<res<<" ";
	return 1+max(r,l);
}

int main(int argc, char const *argv[])
{
	node *root=new node(3);
	root->left=new node(1);
	// root->left->left=new node(3);
	// root->left->right=new node(5);
	root->right=new node(2);
    root->right->left=new node(1);
    root->right->left->left=new node(1);
    root->right->right=new node(2);
    diameter(root);
	return 0;
}