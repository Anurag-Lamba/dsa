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

node * floorbst(node *root,int x)
{
	node *res=NULL;
	if (root==NULL)
	{
		return root;
	}
	node *curr=root;
	while(curr!=NULL)
	{
		if (curr->key==x)
		{
			return curr;
		}
		else if (curr->key<x)
		{
			res=curr;
			curr=curr->right;
		}
		else 
		{
			curr=curr->left;
		}
	}
	return res;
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
	 // root->left->left=new node(10);
	 // root->left->right=new node(40);
	 root->right=new node(15);
    root->right->left=new node(12);
    //root->right->left->left=new node(55);
    root->right->right=new node(30);
	cout<<floorbst(root,x)->key;
    //preorder(head);
	return 0;
}