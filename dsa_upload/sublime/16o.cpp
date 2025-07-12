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


node * ceilbst(node *root,int x)
{
	node *res=NULL;
	node *curr=root;
	while(curr!=NULL)
	{
		if (curr->key==x)
		{
			return curr;
		}
		else if (curr->key<x)
		{
			curr=curr->right;
		}
		else 
		{
			res=curr;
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
	cout<<ceilbst(root,x)->key;
    //preorder(head);
	return 0;
}