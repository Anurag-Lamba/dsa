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

int countnode(node *root)
{
	if (root==NULL)
	{
		return 0;
	}
	return countnode(root->left)+countnode(root->right)+1;
}

int countnodebetter(node *root)
{
	int lh=0,rh=0;
	node *curr=root;
	while(curr!=NULL)
	{
		lh++;
		curr=curr->left;
	}
	curr=root;
	while(curr!=NULL)
	{
		rh++;
		curr=curr->right;
	}
	if (lh==rh)
	{
		return pow(2,lh)-1;
	}
	return 1+countnodebetter(root->left)+countnodebetter(root->right);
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
    cout<<countnode(root)<<"\n"<<countnodebetter(root);
	return 0;
}