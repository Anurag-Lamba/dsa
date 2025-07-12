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

void printk(node* root,int k)
{
	if (root==NULL)
	{
		return ;
	}
	if (k==0)
	{
		cout<<root->key<<" ";
	}
	else
	{
		printk(root->left,k-1);
		printk(root->right,k-1);
	}
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	root->right=new node(30);
    root->right->left=new node(40);
    root->right->right=new node(50);
    int k;
    cin>>k;
    printk(root,k);
	return 0;
}