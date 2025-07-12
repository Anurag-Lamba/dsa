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

int maxnode(node* root)
{
	if (root==NULL)
	{
		return INT_MIN;
	}
	int z=max(maxnode(root->left),maxnode(root->right));
	return max(root->key,z);
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(30);
	root->left->left=new node(80);
	root->left->left->right=new node(70);
	root->right=new node(40);
    root->right->left=new node(60);
    root->right->right=new node(20);
    cout<<maxnode(root);
    
	return 0;
}