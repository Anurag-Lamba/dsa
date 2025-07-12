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

int res=0;
int diameter(node *root)
{
	
	if (root==NULL)
	{
		return 0;
	}
	int lh=diameter(root->left);
	int rh=diameter(root->right);
	res=max(res,lh+rh+1);
	return max(lh,rh)+1;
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
    diameter(root);
    cout<<res;
	return 0;
}