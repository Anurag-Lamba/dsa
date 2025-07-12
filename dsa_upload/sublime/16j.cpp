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

node *getsuccessor(node *curr)
{
	curr=curr->right;
	while((curr!=NULL) && (curr->left!=NULL))
	{
		curr=curr->left;
	}
	return curr;
}

node * bstdelete(node *root,int x)
{
	if (root==NULL)
	{
		return root;
	}
	if (root->key<x)
	{
		root->right=bstdelete(root->right,x);
	}
	else if (root->key>x)
	{ 
		root->left=bstdelete(root->left,x);
	}
	else
	{
		if (root->left==NULL)
		{
			node *temp=root->right;
			delete root;
			return temp;
		}
		else if (root->right==NULL)
		{
			node *temp=root->left;
			delete root;
			return temp;
		}
		else
		{
			node *succ=getsuccessor(root);
			root->key=succ->key;
			root->right=bstdelete(root->right,succ->key);
		}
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
	node *root=new node(50);
	 root->left=new node(30);
	 root->left->left=new node(10);
	 root->left->right=new node(40);
	 root->right=new node(70);
    root->right->left=new node(60);
    root->right->left->left=new node(55);
    root->right->right=new node(80);
	node *head=bstdelete(root,x);
    preorder(head);
	return 0;
}