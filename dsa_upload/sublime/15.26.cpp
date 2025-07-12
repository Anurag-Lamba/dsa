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
int maxpathsum(node *root)
{
	if (root==NULL)
	{
		return 0;
	}
	int lh=maxpathsum(root->left);
	int rh=maxpathsum(root->right);
	int c=max(lh,rh);
	int ret=max(c+root->key,root->key);
	int top=max(ret,root->key+lh+rh);
	res=max(res,top);
	if (c<0)
	{
		c=0;
	}
	return ret;
}

int main(int argc, char const *argv[])
{
	node *root=new node(-2);
	 root->left=new node(-10);
	  // root->left->left=new node(20);
	  //  root->left->right=new node(15);
	  // root->left->right->left=new node(8);
	  root->right=new node(-90);
     // root->right->left=new node(15);
     // root->right->right=new node(7);
     maxpathsum(root);
     cout<<res;
	return 0;
}