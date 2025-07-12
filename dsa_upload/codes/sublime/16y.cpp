#include<bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *left,*right;
	int lcount;
	node(int x)
	{
		data=x;
		left=right=NULL;
		lcount=0;
	}
};

node *insert(node *root,int x)
{
	if (root==NULL)
	{
		return new node(x);
	}
	if (x<root->data)
	{
		root->left=insert(root->left,x);
		root->lcount++;
	}
	else if (x>root->data)
	{
		root->right=insert(root->right,x);
	}
	return root;
}

node *ksmallest(node *root,int k)
{
	if (root==NULL)
	{
		return NULL;
	}
	int count=root->lcount+1;
	if (count==k)
	{
		return root;
	}
	if (count>k)
	{
		return ksmallest(root->left,k);
	}
	else
	{
        return ksmallest(root->right,k-count);
	}
	
}

int main(int argc, char const *argv[])
{
	node *root=NULL;
	int keys[]={20,8,22,4,12,10,14};
	for (int i = 0; i <7 ; ++i)
	{
		root=insert(root,keys[i]);
	}
	int k=4;
	node *res=ksmallest(root,k);
	cout<<res->data;
	return 0;
}