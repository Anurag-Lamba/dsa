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

int heightdifflessthan1(node* root)
{
	if (root==NULL)
	{
		return 0;
	}
	int lh=heightdifflessthan1(root->left);
	if (lh==-1)
	{
		return -1;
	}
	int rh=heightdifflessthan1(root->right);
	if (rh==-1)
	{
		return -1;
	}
	if (abs(lh-rh)>1)
	{
		return -1;
	}
	else
	{
		return max(lh,rh)+1;
	}
	
}

int main(int argc, char const *argv[])
{
	node *root=new node(3);
	 root->left=new node(1);
	 root->left->left=new node(3);
	 root->left->right=new node(5);
	 root->right=new node(2);
    root->right->left=new node(1);
    root->right->right=new node(2);
    if(heightdifflessthan1(root)!=-1)
    {
    	cout<<"YES";
    }
    else
    {
    	cout<<"NO";
    }
	return 0;
}