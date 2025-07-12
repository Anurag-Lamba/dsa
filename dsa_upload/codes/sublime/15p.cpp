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

bool childsum(node* root)
{
	if (root==NULL)
	{
		return true;
	}
	if ((root->left==NULL) && (root->right==NULL))
	{
		return true;
	}
	int sum=0;
	if (root->left!=NULL)
	{
		sum+=root->left->key;
	}
	if (root->right!=NULL)
	{
		sum+=root->right->key;
	}
	return((sum==root->key) && (childsum(root->left)) & (childsum(root->right)));
}

int main(int argc, char const *argv[])
{
	node *root=new node(3);
	 //root->left=new node(1);
	 // root->left->left=new node(3);
	 // root->left->right=new node(5);
	 // root->right=new node(2);
  //   root->right->left=new node(1);
  //   root->right->right=new node(2);
    cout<<childsum(root);
	return 0;
}