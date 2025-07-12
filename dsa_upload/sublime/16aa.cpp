#include<bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *left,*right;
	node(int x)
	{
		data=x;
		left=right=NULL;
	}
};



void fixbst(node *root)
{
	static node* prev=NULL,*first=NULL,*second=NULL;
	if (root==NULL)
	{
		return ;
	}
    fixbst(root->left);
	if (prev!=NULL && root->data<prev->data)
	{
		if (first==NULL)
		{
			first=prev;
		}
		second=root;
	}
	prev=root;
	return fixbst(root->right);
}

int main(int argc, char const *argv[])
{
	node *root=new node(80);
	root->left=new node(70);
	root->left->left=new node(60);
	root->left->right=new node(75);
	root->right=new node(90);
    root->right->left=new node(85);
    // root->right->left->left=new node(60);
    root->right->right=new node(100);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    fixbst(root);
	return 0;
}