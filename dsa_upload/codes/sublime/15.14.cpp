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

node *lca(node *root,int n1,int n2)
{
	if (root==NULL)
	{
		return NULL;
	}
	if ((root->key==n1) || (root->key==n2))
	{
		return root;
	}
	node *lca1=lca(root->left,n1,n2);
	node *lca2=lca(root->right,n1,n2);
	if ((lca1!=NULL) && (lca2!=NULL))
	{
		return root;
	}
	if (lca1!=NULL)
	{
		return lca1;
	}
	else
	{
		lca2;
	}
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	// root->left->left=new node(3);
	// root->left->right=new node(5);
	root->right=new node(30);
    root->right->left=new node(40);
    root->right->left->left=new node(60);
    root->right->right=new node(50);
    root->right->right->left=new node(70);
    root->right->right->right=new node(80);
    int n1,n2;
    cin>>n1>>n2;
    cout<<lca(root,n1,n2)->key;
	return 0;
}