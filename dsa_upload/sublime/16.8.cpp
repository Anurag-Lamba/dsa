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

node * lca(node *root,int x,int y)
{
	if (root==NULL)
	{
		return NULL;
	}
	else if ((root->key>x) && (root->key>y))
	{
		return lca(root->left,x,y);
	}
	else if ((root->key<x) && (root->key<y))
	{
		return lca(root->right,x,y);
	}
	return root;
}

int main(int argc, char const *argv[])
{
	node *root=new node(5);
	 root->left=new node(4);
	 root->left->left=new node(3);
	 //root->left->right=new node(40);
	 root->right=new node(6);
    //root->right->left=new node(60);
    //root->right->left->left=new node(55);
    root->right->right=new node(7);
    root->right->right->right=new node(8);
    int x,y;
	cin>>x>>y;
	cout<<lca(root,x,y)->key;
	return 0;
}