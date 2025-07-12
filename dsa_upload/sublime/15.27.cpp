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

int res=INT_MIN;
int maxdiff(node *root)
{
	if (root==NULL)
	{
		return INT_MAX;
	}
	if ((root->left==NULL) && (root->right==NULL))
	{
		return root->key;
	}
	int vall=maxdiff(root->left);
	int valr=maxdiff(root->right);
	int val=min(vall,valr);
    res=max(res,root->key-val);
	return min(val,root->key);
}

int main(int argc, char const *argv[])
{
	node *root=new node(1);
	 root->left=new node(2);
	  // root->left->left=new node(20);
	  //  root->left->right=new node(15);
	  // root->left->right->left=new node(8);
	  root->right=new node(3);
     // root->right->left=new node(15);
     root->right->right=new node(7);
     maxdiff(root);
     cout<<res;
	return 0;
}