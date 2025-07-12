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

void printele(node *root,int x,int y)
{
	if (root==NULL)
	{
		return ;
	}
	else if ((root->key>=x) && (root->key<=y))
	{
		printele(root->left,x,y);
		cout<<root->key<<" ";
		printele(root->right,x,y);
	}
	else if (root->key>y)
	{
		printele(root->left,x,y);
	}
	else if (root->key<x)
	{
		printele(root->right,x,y);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(16);
	 root->left=new node(7);
	 root->left->left=new node(1);
	 root->left->right=new node(10);
	 root->right=new node(20);
    //root->right->left=new node(60);
    //root->right->left->left=new node(55);
    // root->right->right=new node(7);
    // root->right->right->right=new node(8);
    int x,y;
	cin>>x>>y;
	printele(root,x,y);
	return 0;
}