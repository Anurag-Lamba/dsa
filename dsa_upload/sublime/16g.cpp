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

node * insertrecursive(node *root,int x)
{
	if (root==NULL)
	{
		return new node(x);
	}
	else if (root->key<x)
	{
		root->right=insertrecursive(root->right,x);
	}
	else if (root->key>x)
	{ 
		root->left=insertrecursive(root->left,x);
	}
	else
	{
		return root;
	}
}

node * insertilterative(node *root,int x)
{
	node *temp=new node(x);
	node *parent=NULL;
	node *curr=root;
	while(curr!=NULL)
	{
		parent =curr;
		if (curr->key<x)
	    {
		    curr=curr->right;;
	    }
	    else if (curr->key>x)
	    { 
		    curr=curr->left;
	    }
	    else
	    {
		   return root;
	    }
	}
	if (parent==NULL)
	{
		return temp;
	}
	if (parent->key>x)
	{
		parent->left=temp;
	}
	else
	{
		parent->right=temp;
	}
	return root;
}

void preorder(node* root)
{
	if (root!=NULL)
	{
		cout<<(root->key)<<" ";
		preorder(root->left);
		preorder(root->right);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	node *root=new node(10);
	 root->left=new node(5);
	 //root->left->left=new node(3);
	 //root->left->right=new node(5);
	 root->right=new node(15);
    root->right->left=new node(12);
    root->right->left->left=new node(18);
    //root->right->right=new node(80);
	node *head=insertrecursive(root,x);
    preorder(head);
	node *head1=insertilterative(root,x);
	preorder(head1);
	return 0;
}