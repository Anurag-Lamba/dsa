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

bool checkbst(node *root,int min,int max)
{
	if (root==NULL)
	{
		return true;
	}
	return (root->data>min && root->data<max && bst(root->left,min,root->data) && checkbst(root->right,root->data,max));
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
    cout<<checkbst(root,INT_MIN,INT_MAX);
	return 0;
}